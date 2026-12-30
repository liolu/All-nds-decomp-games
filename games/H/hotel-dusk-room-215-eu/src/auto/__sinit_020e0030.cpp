#include "m2c.h"

typedef struct {
    s32 word[8];
} Sprite;

extern "C" {
extern const Sprite data_020e4f24;
extern const Sprite data_020e4f44;
extern const Sprite data_020e4f64;
extern const Sprite data_020e4f84;
extern const Sprite data_020e4fa4;
extern const Sprite data_020e4fc4;
extern const Sprite data_020e4fe4;
extern const Sprite data_020e5004;
extern const Sprite data_020e5024;
extern const Sprite data_020e5044;
extern const Sprite data_020e5064;
extern const Sprite data_020e5084;
extern const Sprite data_020e50a4;
extern const Sprite data_020e50c4;
extern const Sprite data_020e50e4;
extern const Sprite data_020e5104;
extern const Sprite data_020e5124;
extern const Sprite data_020e5144;
extern const Sprite data_020e5164;
extern const Sprite data_020e5184;
extern const Sprite data_020e51a4;
extern const Sprite data_020e51c4;
extern const Sprite data_020e51e4;
extern Sprite data_020fea2c[];
extern Sprite data_020feb4c[];
extern Sprite data_020febcc[];
extern Sprite data_020fec2c[];
extern Sprite data_020fecac[];
extern Sprite data_020fed2c[];
extern Sprite data_020fedac[];
extern Sprite data_020fee2c[];
extern Sprite data_020feeac[];
extern Sprite data_020fef2c[];
extern Sprite data_020fefac[];
extern Sprite data_020ff02c[];
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020e0030(void) {
    data_020fea2c[0] = data_020e4f84;
    data_020fea2c[1] = data_020e4fe4;
    data_020fea2c[2] = data_020e4fa4;
    data_020fea2c[3] = data_020e5004;
    data_020fea2c[4] = data_020e4fc4;
    data_020fea2c[5] = data_020e5164;
    data_020fea2c[6] = data_020e4f84;
    data_020fea2c[7] = data_020e5024;
    data_020feb4c[0] = data_020e5024;
    data_020feb4c[1] = data_020e4fa4;
    data_020feb4c[2] = data_020e5044;
    data_020febcc[0] = data_020e5044;
    data_020febcc[1] = data_020e4fc4;
    data_020febcc[2] = data_020e5064;
    data_020fed2c[0] = data_020e50a4;
    data_020fed2c[1] = data_020e50c4;
    data_020fedac[0] = data_020e50a4;
    data_020fedac[1] = data_020e50c4;
    data_020fee2c[0] = data_020e50e4;
    data_020fee2c[1] = data_020e5104;
    data_020feeac[0] = data_020e50e4;
    data_020feeac[1] = data_020e5104;
    data_020fef2c[0] = data_020e5124;
    data_020fef2c[1] = data_020e5144;
    data_020fefac[0] = data_020e5124;
    data_020fefac[1] = data_020e5144;
    data_020ff02c[0] = data_020e5184;
    data_020ff02c[1] = data_020e51a4;
    data_020ff02c[2] = data_020e51e4;
    data_020ff02c[3] = data_020e4f44;
    data_020ff02c[4] = data_020e5184;
    data_020ff02c[5] = data_020e51a4;
    data_020ff02c[6] = data_020e5084;
    data_020ff02c[7] = data_020e4f64;
    data_020fec2c[0] = data_020e51c4;
    data_020fec2c[1] = data_020e4f24;
    data_020fecac[0] = data_020e51c4;
    data_020fecac[1] = data_020e4f24;
}
}
