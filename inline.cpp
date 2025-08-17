#include <iostream>
using namespace std;

class Court {
public:
 // Outside function definition
 int calculateDamage(int attack, int defense);
 // Inline function definition
 inline int calculateDamageInline(int attack, int defense) {
 return (attack - defense) * 2;
 }
};
// Outside function implementation
int Court::calculateDamage(int attack, int defense) {
 return (attack - defense) * 2;
}
int main() {
 Court court;
 int attack = 10;
 int defense = 5;
 // Using the outside function
 int damage = court.calculateDamage(attack, defense);
 cout << "Damage using outside function: " << damage << endl;
 // Using the inline function
 int inlineDamage = court.calculateDamageInline(attack, defense);
 cout << "Damage using inline function: " << inlineDamage << endl;
 return 0;
}