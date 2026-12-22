/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02046b38();                     /* extern */
M2C_UNK func_02047088();                            /* extern */
M2C_UNK func_02047108();                            /* extern */
s32 func_02047120();                                /* extern */
M2C_UNK func_0205f570();                     /* extern */
M2C_UNK func_020625b4();    /* extern */
extern void *data_020e06b0;

void func_0205df70(void) {
    s32 temp_r0;

    temp_r0 = func_02047120();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_02047108();
            return;
        case 2:
        case 3:
            func_02047088();
            func_02017d34();
            func_02015f40(data_020e06b0 + 0x56C, 1, 1);
            func_02046b38(1);
            if (M2C_FIELD(data_020e06b0, s32 *, 4) == 0x81) {
                func_020625b4(data_020e06b0 + 0x1EC, 3, 1);
                func_0205f570(0x28);
                return;
            }
            func_0205f570();
            return;
    }
}
