/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bc84();            /* extern */
s32 func_ov001_020dacac();                   /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0204fc6f;
extern s32 data_0204fcb8;
extern M2C_UNK data_ov001_02250368;

void func_ov001_0213c4a0(void) {
    if ((func_ov001_0212fde0(0x3CE) != 0) && (M2C_FIELD(&data_ov001_02250368, s32 *, 0xC) != 0)) {
        data_0204fcb8 -= 0x16E360;
        if (data_0204fc6f == 0) {
            func_ov001_0212fd9c(0x110);
            func_ov001_0212fd9c(func_ov001_020dacac(1) + 0xA00);
            func_0200bc84(0x3A, 0);
            return;
        }
        func_ov001_0212fd9c(0x111);
        func_ov001_0212fd9c(func_ov001_020dacac(0xD) + 0xA00);
        func_0200bc84(0x2D, 0);
    }
}
