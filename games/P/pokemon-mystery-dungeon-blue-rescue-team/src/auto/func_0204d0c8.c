/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015c9c();                      /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_020469d0();                            /* extern */
s16 func_02046ba4();                                /* extern */
s32 func_02046bd0();                         /* extern */
M2C_UNK func_02047190();                /* extern */
M2C_UNK func_0204e4f4();                     /* extern */
extern void *data_020e05fc;

void func_0204d0c8(void) {
    s32 temp_r0;

    temp_r0 = func_02046bd0(1);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_020469d0();
            func_0204e4f4(1);
            M2C_FIELD(data_020e05fc, s16 *, 0x6F4) = -1;
            return;
        case 3:
            M2C_FIELD(data_020e05fc, s16 *, 0x6F4) = func_02046ba4();
            func_0204e4f4(0x34);
            return;
        case 4:
            M2C_FIELD(data_020e05fc, s32 *, 0)     = 0x33;
            M2C_FIELD(data_020e05fc, s16 *, 0x6F4) = func_02046ba4();
            func_02015c9c(data_020e05fc + 0x56C);
            func_02017d34();
            func_02015f40(0, 1, 1);
            func_02047190(M2C_FIELD(data_020e05fc, s16 *, 0x6F4), 0);
            func_0204e4f4(0x35);
            return;
    }
}
