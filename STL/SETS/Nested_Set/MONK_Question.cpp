/*

Monk is a multi-talented person, and prepares results for his college in his free time. (Yes, he is still in love with his old college!) He gets a list of students with their marks. The maximum marks which can be obtained in the exam is 100.

The Monk is supposed to arrange the list in such a manner that the list is sorted in decreasing order of marks. And if two students have the same marks, they should be arranged in lexicographical manner.

Help Monk prepare the same!

Input format:
On the first line of the standard input, there is an integer N, denoting the number of students. N lines follow, which contain a string and an integer, denoting the name of the student and his marks.

Output format:
You must print the required list.

Constraints:
1 <= N <= 105
1 <= | Length of the name | <= 100
1 <= Marks <= 100


Sample Input

3
Eve 78
Bob 99
Alice 78

Sample Output

Bob 99
Alice 78
Eve 78

*/

#include<bits/stdc++.h>
using namespace std;


int main(){

int t;
cin>>t;
//use multi set due multiple smae names
map<int,multiset<string>> m;
while(t--){
    
    string s;
    int marks;
    cin>>s>>marks;

    //Inserting value in map 
    m[-1*marks].insert(s);

}

/*

auto cur_it = --m.end();

while(true){
   
        - Accessing the Set of names
        - without making a copy

    auto &students = cur_it -> second;
    
    int marks = cur_it -> first;

    for(auto student:students){
        cout<<student<<" "<<marks<<endl;
    } 
    
    if(cur_it == m.begin()){
        break;
    }else{
        cur_it--;
    }


}
    
*/

// we can make it less complex 

//multiply the marks by -1 so that -78>-99

for (auto &marks_student_pr: m){
    auto &students = marks_student_pr.second;
    int marks = marks_student_pr.first;

    for(auto student : students){
        cout<<student<< " " << -1*marks<<endl;
    }
}

return 0;
}


