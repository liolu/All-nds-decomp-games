/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052de4(); /* extern */
M2C_UNK func_02064a00();    /* extern */
s32 func_02064f78(); /* extern */
s32 func_02065ad8();                         /* extern */

void func_0206e910(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    func_02052de4(arg0 + 0x84, 0, 0xD, 0x20, 4, 0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x8C);
    func_02064a00(arg0 + 0x54, 6, -1);
    if (M2C_FIELD(arg0, u8 *, 0x90) == 1) {
        func_02064a00(arg0 + 0x54, 3, -2);
    } else {
        func_02064a00(arg0 + 0x54, 0, -2);
    }
    temp_r5_2 = func_02064f78(arg0 + 0x54, temp_r5, 0x40, 0x78, func_02065ad8(0x57), 1);
    if (M2C_FIELD(arg0, u8 *, 0x90) == 2) {
        func_02064a00(arg0 + 0x54, 3, -2);
    } else {
        func_02064a00(arg0 + 0x54, 0, -2);
    }
    func_02064f78(arg0 + 0x54, temp_r5_2, 0xC0, 0x78, func_02065ad8(0x58), 1);
    func_02064a00(arg0 + 0x54, 0, -2);
}
