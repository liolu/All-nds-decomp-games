#include "m2c.h"
extern void func_ov119_020edee4(s32, s32);
extern s32 func_ov119_020edf20(s32);
extern s32 func_ov119_020edf58(s32);
extern s16 data_02030644[];
extern u8 *data_ov119_020f2f48;
void func_ov119_020ee6bc(void) {
    s32 t = func_ov119_020edf58(3);
    s32 a = func_ov119_020edf20(1);
    func_ov119_020edee4(a, data_02030644[((u16) t >> 4) * 2 + 1]);
    *(u16 *) (data_ov119_020f2f48 + 0x4F8) += 5;
}
