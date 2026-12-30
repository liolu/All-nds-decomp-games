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
extern Fx gFx32SinTable[];
extern "C" Fx Fx32_CosDeg(Fx a) {
    return gFx32SinTable[(Fx32_WrapDeg360(a) >> 16) + 0x5A];
}
