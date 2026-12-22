/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015c9c();                      /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02059d40();                            /* extern */
u8 func_02059e0c();                                 /* extern */
s32 func_02059e30();                         /* extern */
M2C_UNK func_0205a2b8();                 /* extern */
M2C_UNK func_0205f570();                     /* extern */
M2C_UNK func_02065f88();                            /* extern */
extern void *data_020e06b0;

void func_0205c760(void) {
    s32 temp_r0;

    temp_r0 = func_02059e30(1);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02059d40();
            func_02065f88();
            func_0205f570(1);
            return;
        case 3:
            M2C_FIELD(data_020e06b0, u8 *, 0x1E8) = func_02059e0c();
            func_0205f570(0x4B);
            return;
        case 4:
            M2C_FIELD(data_020e06b0, s32 *, 4)    = 0x4A;
            M2C_FIELD(data_020e06b0, u8 *, 0x1E8) = func_02059e0c();
            func_02015c9c(data_020e06b0 + 0x56C);
            func_02017d34();
            func_02015f40(0, 1, 1);
            func_0205a2b8(M2C_FIELD(data_020e06b0, u8 *, 0x1E8), 0);
            func_0205f570(0x4C);
            return;
    }
}
