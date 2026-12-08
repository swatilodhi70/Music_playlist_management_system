#include<iostream>
#include<string>
using namespace std;

struct song{
    int songId;
    string songName;
    string artistName;


    song*pre;
    song*next;
};

class Playlist{
    private:
    song*head;
    song*tail;
    song*current;


    public:
    Playlist(){
        head = NULL;
        tail = NULL;
        current = NULL;
    }

void addsong() {
    song* newsong = new song;

    cout << "Enter Song ID: ";
    cin >> newsong->songId;
    cin.ignore();

    cout << "Enter Song Name: ";
    getline(cin, newsong->songName);

    cout << "Enter Artist Name: ";
    getline(cin, newsong->artistName);

    if (head == NULL) {
        head = tail = newsong;
        newsong->pre = tail;
        newsong->next = head;
    }
    else {
        tail->next = newsong;
        newsong->pre = tail;
        tail = newsong;

        tail->next = head;
        head->pre = tail;
    }

    cout << "Song added successfully!" << endl;
}

void displayPlaylist() {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    song* temp = head;

    do {
        cout << "\nSong ID: " << temp->songId << endl;
        cout << "Song Name: " << temp->songName << endl;
        cout << "Artist Name: " << temp->artistName << endl;

        temp = temp->next;
    } while (temp != head);
}

void searchSong() {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    int id;
    cout << "Enter Song ID: ";
    cin >> id;

    song* temp = head;

    do {
        if (temp->songId == id) {
            cout << "Song Found!" << endl;
            cout << "Song Name: " << temp->songName << endl;
            cout << "Artist: " << temp->artistName << endl;
            return;
        }

        temp = temp->next;
    } while (temp != head);

    cout << "Song not found!" << endl;
}

void deleteSong() {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    int id;
    cout << "Enter Song ID to delete: ";
    cin >> id;

    song* temp = head;

    do {
        if (temp->songId == id) {

            if (temp == current) {
                current = (temp->next == temp) ? NULL : temp->next;
            }

            if (head == tail) {
                head = tail = current = NULL;
            }
            else {
                temp->pre->next = temp->next;
                temp->next->pre = temp->pre;

                if (temp == head)
                    head = temp->next;

                if (temp == tail)
                    tail = temp->pre;
            }

            delete temp;

            cout << "Song deleted successfully!" << endl;
            return;
        }

        temp = temp->next;

    } while (temp != head);

    cout << "Song not found!" << endl;
}


void playNextSong() {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    if (current == NULL) {
        current = head;
    }
    else {
        if (current == tail) {
            current = head;
        }
        else {
            current = current->next;
        }
    }

    cout << "Now Playing: " << current->songName << endl;
    cout << "Artist: " << current->artistName << endl;
}


void playPreviousSong() {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    if (current == NULL) {
        current = head;
    }
    else if (current == head) {
        current = tail;
    }
    else {
        current = current->pre;
    }

    cout << "Now Playing: " << current->songName << endl;
    cout << "Artist: " << current->artistName << endl;
}
};

int main() {
    Playlist p;
    int choice;

    do {
        cout << "\n===== MUSIC PLAYLIST MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Song" << endl;
        cout << "2. Display Playlist" << endl;
        cout << "3. Search Song" << endl;
        cout << "4. Delete Song" << endl;
        cout << "5. Play Next Song" << endl;
        cout << "6. Play Previous Song" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                p.addsong();
                break;

            case 2:
                p.displayPlaylist();
                break;

            case 3:
                p.searchSong();
                break;

            case 4:
                p.deleteSong();
                break;

            case 5:
                p.playNextSong();
                break;

            case 6:
                p.playPreviousSong();
                break;

            case 7:
                cout << "Exiting Playlist..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 7);

    return 0;
}
