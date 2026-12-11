
#include "Simulation.h"
#include "Simulation_manager.h"
#include "Graphic_viewer.h"
#include "Dataset_generator.h"
#include "datasets.h"

int main () {
    Graphic_viewer gv;
    Dataset_generator dg;


    dg.generate_dataset();
    std::vector<Asterism> hard_mode_dataset = dg.get_dataset();

    for (int i = 1; i < hard_mode_dataset.size(); ++i)
        gv.animate(Movement::A_star, hard_mode_dataset[i-1], hard_mode_dataset[i]);


    // for (int i = 1; i < cedric_dataset.size(); ++i)
    //     gv.animate(Movement::A_star, cedric_dataset[i-1], cedric_dataset[i]);

    std::vector<Asterism> path = {
        Asterism({Point(-175.676, 53.298), Point(26.122, -243.28), Point(-161.017, 149.282)}),
        Asterism({Point(-165.676, 53.298), Point(21.122, -234.62), Point(-156.017, 157.942)}),
        Asterism({Point(-155.676, 53.298), Point(16.122, -225.96), Point(-151.017, 166.602)}),
        Asterism({Point(-145.676, 53.298), Point(11.122, -217.3), Point(-146.017, 175.262)}),
        Asterism({Point(-145.676, 63.298), Point(6.122, -208.64), Point(-137.357, 170.262)}),
        Asterism({Point(-145.676, 73.298), Point(1.122, -199.98), Point(-132.357, 178.922)}),
        Asterism({Point(-145.676, 83.298), Point(-3.878, -191.32), Point(-127.357, 187.582)}),
        Asterism({Point(-145.676, 93.298), Point(-12.538, -196.32), Point(-122.357, 196.242)}),
        Asterism({Point(-145.676, 103.298), Point(-21.198, -201.32), Point(-117.357, 204.902)}),
        Asterism({Point(-145.676, 113.298), Point(-29.858, -206.32), Point(-112.357, 213.562)}),
        Asterism({Point(-145.676, 123.298), Point(-38.518, -211.32), Point(-103.697, 208.562)}),
        Asterism({Point(-145.676, 123.298), Point(-47.178, -216.32), Point(-95.037, 203.562)}),
        Asterism({Point(-145.676, 123.298), Point(-55.838, -221.32), Point(-86.377, 198.562)}),
        Asterism({Point(-145.676, 123.298), Point(-64.498, -226.32), Point(-77.717, 193.562)}),
        Asterism({Point(-145.676, 123.298), Point(-64.498, -226.32), Point(-69.057, 188.562)}),
        Asterism({Point(-145.676, 133.298), Point(-64.498, -226.32), Point(-60.397, 183.562)}),
        Asterism({Point(-145.676, 143.298), Point(-64.498, -226.32), Point(-51.737, 178.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(-43.077, 173.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(-34.417, 168.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(-25.757, 163.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(-17.097, 158.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(-8.437, 153.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(0.223, 148.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(8.883, 143.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(17.543, 138.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(26.203, 133.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(34.863, 128.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(43.523, 123.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(52.183, 118.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(60.843, 113.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(69.503, 108.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(78.163, 103.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(86.823, 98.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(95.483, 93.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(104.143, 88.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(112.803, 83.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(121.463, 78.562)}),
        Asterism({Point(-145.676, 153.298), Point(-64.498, -226.32), Point(130.123, 73.562)})
    };

    gv.animate(Movement::A_star, cedric_dataset[0], cedric_dataset[1]);
    gv.animate(Movement::A_star, cedric_dataset[1], cedric_dataset[2]);
    gv.animate(Movement::A_star, cedric_dataset[2], cedric_dataset[3]);
    gv.animate(Movement::A_star, cedric_dataset[3], cedric_dataset[4]);

    return 0;
}