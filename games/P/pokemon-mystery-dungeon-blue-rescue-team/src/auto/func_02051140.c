/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015c9c();                      /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0204f744();                     /* extern */
M2C_UNK func_02059d40();                            /* extern */
u8 func_02059e0c();                                 /* extern */
s32 func_02059e30();                         /* extern */
M2C_UNK func_0205a2b8();                 /* extern */
extern void *data_020e0600;

void func_02051140(void) {
    s32 temp_r0;

    temp_r0 = func_02059e30(1);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02059d40();
            func_0204f744(1);
            return;
        case 3:
            M2C_FIELD(data_020e0600, u8 *, 0x1E8) = func_02059e0c();
            func_0204f744(0x11);
            return;
        case 4:
            M2C_FIELD(data_020e0600, s32 *, 4)    = 0x10;
            M2C_FIELD(data_020e0600, u8 *, 0x1E8) = func_02059e0c();
            func_02015c9c(data_020e0600 + 0x56C);
            func_02017d34();
            func_02015f40(0, 1, 1);
            func_0205a2b8(M2C_FIELD(data_020e0600, u8 *, 0x1E8), 0);
            func_0204f744(0x12);
            return;
    }
}
