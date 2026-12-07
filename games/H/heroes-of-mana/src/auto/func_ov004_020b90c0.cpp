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
extern "C" Fx func_ov004_020b9110(Fx);
extern Fx data_ov004_020cc090[];
extern "C" Fx func_ov004_020b90c0(Fx a) {
    return data_ov004_020cc090[(func_ov004_020b9110(a) >> 16) + 0x5A];
}
