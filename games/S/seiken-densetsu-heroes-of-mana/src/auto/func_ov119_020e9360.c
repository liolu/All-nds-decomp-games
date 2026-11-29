#include "m2c.h"
extern void func_ov119_020e8b88(s32, s32);
extern s32 func_ov119_020e8bc4(s32);
extern s32 func_ov119_020e8bfc(s32);
extern s16 data_02032b88[];
extern u8 *data_ov119_020edb88;
void func_ov119_020e9360(void) {
    s32 t = func_ov119_020e8bfc(3);
    s32 a = func_ov119_020e8bc4(1);
    func_ov119_020e8b88(a, data_02032b88[((u16) t >> 4) * 2 + 1]);
    *(u16 *) (data_ov119_020edb88 + 0x4F8) += 5;
}
