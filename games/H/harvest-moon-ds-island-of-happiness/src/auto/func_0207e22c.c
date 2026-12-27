#include "m2c.h"

M2C_UNK func_02041640(); /* extern */
s32 func_0205d050();                             /* extern */
M2C_UNK func_02098c44();                            /* extern */
s32 func_020a53f8();                                /* extern */

void func_0207e22c(void *arg0) {
    s32 temp_r0;

    if ((func_0205d050(arg0 + 0x24) == 0) && (M2C_FIELD(arg0, s8 *, 0x363) == 0)) {
        if (func_020a53f8() != 0) {
            return;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x224);
        switch (temp_r0) {                          /* irregular */
            case 3:
                M2C_FIELD(arg0, s8 *, 0x363) = 1;
                M2C_FIELD(arg0, s8 *, 0x601) = 0;
                func_02098c44();
                return;
            case 14:
                M2C_FIELD(arg0, s8 *, 0x363) = 1;
                M2C_FIELD(arg0, s8 *, 0x601) = 0;
                func_02041640(M2C_FIELD(arg0, s32 *, 0x258) + 0x14, 0x376, 0, 0, 0, 0, 0, 0, 0);
                return;
        }
    }
}
