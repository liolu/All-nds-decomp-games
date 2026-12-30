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
extern "C" Fx Fx32_WrapDeg360(Fx);
extern s32 data_ov004_020cc090[];
extern "C" Fx Fx32_SinDeg(Fx a) {
    return Fx(data_ov004_020cc090[Fx32_WrapDeg360(a).deg()]);
}
