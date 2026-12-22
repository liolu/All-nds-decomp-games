/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02039388();                            /* extern */
s32 func_020393bc();                                /* extern */
M2C_UNK func_0203b7fc();                     /* extern */
M2C_UNK func_0204f744();                     /* extern */
M2C_UNK func_020625b4();    /* extern */
extern void *data_020e0600;

void func_02050ddc(void) {
    s32 temp_r0;

    temp_r0 = func_020393bc();
    switch (temp_r0) {                              /* irregular */
        case 2:
        case 3:
            func_02039388();
            func_02017d34();
            func_02015f40(data_020e0600 + 0x56C, 1, 1);
            func_0203b7fc(1);
            if (M2C_FIELD(data_020e0600, s32 *, 4) == 0x2B) {
                func_020625b4(data_020e0600 + 0x1EC, 3, 1);
                func_0204f744(0x14);
                return;
            }
            func_0204f744();
        case 1:
            return;
    }
}
