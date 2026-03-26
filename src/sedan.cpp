#include "sedan.hpp"
#include <array>

static const std::array<double, 7> gear_ratios = {-1, 1, 2, 3, 4, 5, 6};

Sedan::Sedan() : current_gear(0)
{
}

void Sedan::shift_up()
{
    //I tilfælde af vi er i gear 6, skal vi sørge for vi ikke kan gå højere
    if(current_gear < 6){
        current_gear++;
    }
}

void Sedan::shift_down()
{
    //I tilfælde af vi er i gear 0 (bakgear), skal vi sørge for vi ikke kan gå længere ned
    if(current_gear > 0){
        current_gear--;
    }
}

double Sedan::get_torque(double engine_rpm, double throttle)
{
    // moment = antal Nm*throttle
    return 960.0 * throttle;
    
}

double Sedan::get_weight()
{
    return 1000.0; //Dette er vægt i kg
    
}

double Sedan::get_wheel_radius()
{
    return 0.3; //Dette er radius i meter
}

double Sedan::get_current_gear_ratio()
{
    //Vi bruger current_gear som index til at hente den rigtige gear-ratio
    return gear_ratios[current_gear];
}