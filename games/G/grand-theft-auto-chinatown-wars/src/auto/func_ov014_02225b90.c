/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov014_02221a90();               /* extern */
M2C_UNK func_ov014_02225b50();    /* extern */

void func_ov014_02225b90(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x64);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_ov014_02225b50(func_ov014_02221a90(arg0, 0), 0x19, 0x1D, 0x21);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 1), 0x28, 0x2D, 0x32);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 2), 0x2A, 0x2E, 0x32);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 3), 0x3A, 0x3E, 0x43);
            return;
        case 1:
            func_ov014_02225b50(func_ov014_02221a90(arg0, 0), 0x2D, 0x32, 0x37);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 1), 0x35, 0x37, 0x3C);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 2), 0x2F, 0x36, 0x3C);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 3), 0x37, 0x3C, 0x41);
            return;
        case 2:
            func_ov014_02225b50(func_ov014_02221a90(arg0, 0), 0x6F, 0x74, 0x79);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 1), 0x61, 0x66, 0x6B);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 3), 0xAC, 0xB2, 0xB4);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 2), 0x52, 0x57, 0x5C);
            return;
        case 3:
            func_ov014_02225b50(func_ov014_02221a90(arg0, 0), 0x46, 0x50, 0x55);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 1), 0x3E, 0x43, 0x48);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 2), 0x38, 0x3C, 0x41);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 3), 0x57, 0x5B, 0x5F);
            return;
        case 4:
            func_ov014_02225b50(func_ov014_02221a90(arg0, 0), 0x1C, 0x21, 0x23);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 1), 0x23, 0x28, 0x2D);
            func_ov014_02225b50(func_ov014_02221a90(arg0, 2), 0x3F, 0x44, 0x49);
            return;
    }
}
