/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx32 {
    s32 v;
    Fx32() {}
    Fx32(s32 a) {
        v = a;
    }
    s32 ToInt() const {
        return v >> 16;
    }
};
extern "C" Fx32 Fx32_Lerp(Fx32 a, Fx32 b, Fx32 t);
extern "C" s32 Math_LerpInt(s32 from, s32 to, Fx32 t) {
    return Fx32_Lerp(Fx32(from << 16), Fx32(to << 16), t).ToInt();
}
