#include "Vec3.h"
#include "LumiereDirectionnelle.h"
#include "LumierePonctuelle.h"
#include "LumiereSpot.h"
#include <iostream>
#include <vector>
#include <memory>
using namespace std;

float calculerEclairage(const Vec3& point, const vector<unique_ptr<Lumiere>>& lumieres) {
    float total = 0;
    for (auto& l : lumieres) total += l->intensite(point);
    return total;
}

int main_() {
    vector<unique_ptr<Lumiere>> lumieres;
    lumieres.push_back(make_unique<LumiereDirectionnelle>(Vec3(1, -1, 0), 0.8f));
    lumieres.push_back(make_unique<LumierePonctuelle>(Vec3(0, 0, 0), 0.2f));
    lumieres.push_back(make_unique<LumiereSpot>(Vec3(0, 0, 0), Vec3(0, 1, 0), 5.0f));

    Vec3 p1(1, 1, 1);
    Vec3 p2(5, 0, 0);

    cout << "Eclairage p1 = " << calculerEclairage(p1, lumieres) << endl;
    cout << "Eclairage p2 = " << calculerEclairage(p2, lumieres) << endl;

    return 0;
}
