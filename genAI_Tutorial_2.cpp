#include <iostream>
using namespace std;
class SET_principle
{
public:
    int Total_students = 200;
    int Sports_club = 120;
    int music_club = 90;
    int both_clubs = 50;
    int display()
    {
        int atleast_one_club = Sports_club + music_club - both_clubs;
        int only_music = music_club - both_clubs;
        int only_sports = Sports_club - both_clubs;
        int neither_in_any = Total_students - atleast_one_club;
        cout << "Total No of students: " << Total_students << endl;
        cout << "Number of students in Sports Club: " << Sports_club << endl;
        cout << "Number of students in Music Club: " << music_club << endl;
        cout << "Number of students in both clubs: " << both_clubs << endl;
        cout << "The total number of students who are members of at least one of the clubs: " << atleast_one_club << endl;
        cout << "The number of students who are only members of the Sports Club: " << only_sports << endl;
        cout << "The number of students who are only members of the Music Club: " << only_music << endl;
        cout << "The number of students who are members of neither of the two clubs: " << neither_in_any << endl;
        return 0;
    }
};
int main()
{
    SET_principle set1;
    set1.display();
    return 0;
}
