/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    s32 deg() const {
        return v >> 16;
    }
};
extern "C" Fx func_ov004_020b4fb0(Fx);
extern s32 data_ov004_020c7e20[];
extern "C" Fx func_ov004_020b4dd0(Fx a) {
    return Fx(data_ov004_020c7e20[func_ov004_020b4fb0(a).deg()]);
}
