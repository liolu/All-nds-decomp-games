/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015c9c();                      /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_020469d0();                            /* extern */
s16 func_02046ba4();                                /* extern */
s32 func_02046bd0();                         /* extern */
M2C_UNK func_02047190();                /* extern */
M2C_UNK func_0205f570();                     /* extern */
M2C_UNK func_0206259c();                            /* extern */
extern void *data_020e06b0;

void func_0205e12c(void) {
    s32 temp_r0;

    temp_r0 = func_02046bd0(1);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_020469d0();
            func_0205f570(1);
            func_0206259c();
            M2C_FIELD(data_020e06b0, s16 *, 0x6E8) = -1;
            return;
        case 3:
            M2C_FIELD(data_020e06b0, s16 *, 0x6E8) = func_02046ba4();
            if (M2C_FIELD(data_020e06b0, s32 *, 0x6D4) == 0xE) {
                func_0205f570(9);
                return;
            }
            func_0205f570(0x28);
            return;
        case 4:
            M2C_FIELD(data_020e06b0, s32 *, 4)     = 0x27;
            M2C_FIELD(data_020e06b0, s16 *, 0x6E8) = func_02046ba4();
            func_02015c9c(data_020e06b0 + 0x56C);
            func_02017d34();
            func_02015f40(0, 1, 1);
            func_02047190(M2C_FIELD(data_020e06b0, s16 *, 0x6E8), 0);
            func_0205f570(0x29);
            return;
    }
}
