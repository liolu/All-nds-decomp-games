/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    s32 operator>>(s32 n) const {
        return v >> n;
    }
};
extern "C" Fx Fx32_WrapDeg360(Fx);
extern Fx data_ov004_020cc070[];
extern "C" Fx Fx32_CosDeg(Fx a) {
    return data_ov004_020cc070[(Fx32_WrapDeg360(a) >> 16) + 0x5A];
}
