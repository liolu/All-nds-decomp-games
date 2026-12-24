#include "m2c.h"

M2C_UNK func_02016c84(M2C_UNK);                     /* extern */
M2C_UNK func_02016cb4(M2C_UNK);                     /* extern */
s32 func_02016dcc();                                /* extern */
M2C_UNK func_02035930(M2C_UNK);                     /* extern */
s32 func_020359c0();                                /* extern */
s32 func_0204621c(M2C_UNK);                         /* extern */
M2C_UNK func_02058ff4(M2C_UNK);                     /* extern */
s32 func_020590a8();                                /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
M2C_UNK func_020a3f8c(M2C_UNK);                     /* extern */
s32 func_020a4134();                                /* extern */

s32 func_02046fb4(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x129);
    switch (temp_r0) {
        default:
            break;
        case 1:
            if (func_020359c0() == -2) {
                func_02016c84(0);
                M2C_FIELD(arg0, u8 *, 0x129) = (u8) (M2C_FIELD(arg0, u8 *, 0x129) + 1);
            }
            break;
        case 2:
            if ((func_02016dcc() == 0) && (func_020590a8() != 0)) {
                func_0205a664(0);
                func_020a3f8c(0);
                M2C_FIELD(arg0, u8 *, 0x129) = (u8) (M2C_FIELD(arg0, u8 *, 0x129) + 1);
            }
            break;
        case 3:
            if (func_020a4134() != 0) {
                M2C_FIELD(arg0, u8 *, 0x129) = (u8) (M2C_FIELD(arg0, u8 *, 0x129) + 1);
            }
            break;
        case 4:
            func_02035930(9);
            func_02016cb4(3);
            M2C_FIELD(arg0, s8 *, 0x128) = 0;
            func_0205a664(1);
            if (func_0204621c(0x258) != 0) {
                func_02058ff4(1);
            }
            M2C_FIELD(arg0, u8 *, 0x129) = 0U;
            break;
    }
    return 1;
}
