/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
f32 func_0202ac44(void *, s32);
s32 func_02040d20(void *, s32);
void func_02058f88(s32, s32, s32, s32, s32);
extern M2C_UNK data_021c0570;

s32 func_0204c714(void *arg0) {
    s32 h = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    f32 d = func_0202ac44(arg0, 4) > 0.0f ? func_0202ac44(arg0, 4) * 4096.0f + 0.5f : func_0202ac44(arg0, 4) * 4096.0f - 0.5f;
    f32 c = func_0202ac44(arg0, 3) > 0.0f ? func_0202ac44(arg0, 3) * 4096.0f + 0.5f : func_0202ac44(arg0, 3) * 4096.0f - 0.5f;
    f32 b = func_0202ac44(arg0, 2) > 0.0f ? func_0202ac44(arg0, 2) * 4096.0f + 0.5f : func_0202ac44(arg0, 2) * 4096.0f - 0.5f;
    f32 a = func_0202ac44(arg0, 1) > 0.0f ? func_0202ac44(arg0, 1) * 4096.0f + 0.5f : func_0202ac44(arg0, 1) * 4096.0f - 0.5f;
    func_02058f88(h, (s32) a, (s32) b, (s32) c, (s32) d);
    return 1;
}
