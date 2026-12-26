#include "m2c.h"
extern s32 _s32_div_f(s32, s32);
extern void func_ov111_020e0e24(s32, s32);
extern s32 func_ov111_020e0e60(s32);
extern s32 func_ov111_020e0e98(s32);
extern u8 *data_ov111_020eccd8;
void func_ov111_020e13bc(void) {
    s16 t = (s16) func_ov111_020e0e98(3);
    if (t != 0) {
        s32 r4 = func_ov111_020e0e60(1);
        func_ov111_020e0e24(r4, _s32_div_f(func_ov111_020e0e98(1), t));
    }
    *(u16 *) (data_ov111_020eccd8 + 0x50C) += 5;
}
