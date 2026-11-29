#include "m2c.h"
extern s32 func_ov119_020e8bfc(s32);
extern s32 func_ov119_020e8bc4(s32);
extern s32 func_0202fa9c(s32, s32);
extern void func_ov119_020e8b88(s32, s32);
extern u8 *data_ov119_020edb88;
void func_ov119_020e9120(void) {
    s16 v = func_ov119_020e8bfc(3);
    u8 *p;
    if (v != 0) {
        s32 t = func_ov119_020e8bc4(1);
        func_ov119_020e8b88(t, func_0202fa9c(func_ov119_020e8bfc(1), v));
    }
    p = data_ov119_020edb88 + 0x400;
    *(u16 *) (p + 0xf8) += 5;
}
