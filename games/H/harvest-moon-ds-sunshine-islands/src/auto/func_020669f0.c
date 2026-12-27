#include "m2c.h"

s32 func_020332f8();                             /* extern */
s32 func_0205f278();                             /* extern */
M2C_UNK func_02066520();             /* extern */
M2C_UNK func_02066630();                      /* extern */
M2C_UNK func_ov002_02171a04(); /* extern */
M2C_UNK func_ov002_02172558(); /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
extern s32 data_020f57c0;

void func_020669f0(void *arg0) {
    func_ov002_02173320(arg0 + 0xB4, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) {
        func_ov002_02172558(arg0 + 0x70, 0, M2C_FIELD(arg0, s32 *, 0x50), 0x96, 0);
        if (func_0205f278(M2C_FIELD(arg0, s32 *, 0x68)) == 0) {
            func_ov002_02171a04(arg0, 1, 0);
        }
        if (func_020332f8(data_020f57c0) != 0) {
            func_02066630(arg0);
            func_02066520(arg0, 0);
        }
    }
    M2C_FIELD(arg0, u8 *, 0x15C) = 0U;
}
