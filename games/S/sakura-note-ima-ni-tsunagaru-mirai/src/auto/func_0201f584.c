#include "m2c.h"

M2C_UNK func_0200fa7c();  /* extern */
M2C_UNK func_020100b4();                     /* extern */
M2C_UNK func_02010270();                         /* extern */
s32 func_020102dc();                                /* extern */
M2C_UNK func_02014ffc();                      /* extern */
M2C_UNK func_02015014();                      /* extern */
M2C_UNK func_0201f5f8();                      /* extern */

void func_0201f584(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0200fa7c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02014ffc(arg0 + 8);
        func_02015014(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020102dc();
        func_020100b4(1);
        func_02010270(temp_r5);
    }
    func_0201f5f8(arg0);
}
