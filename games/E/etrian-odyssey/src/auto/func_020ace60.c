#include "m2c.h"

M2C_UNK func_0203d450(void *);                      /* extern */
s32 func_0204621c(M2C_UNK);                         /* extern */
M2C_UNK func_02058ff4(M2C_UNK);                     /* extern */
s32 func_020590a8();                                /* extern */
M2C_UNK func_0209b164(M2C_UNK);                     /* extern */
s32 func_0209b35c();                                /* extern */

void func_020ace60(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0) {
        default:
            break;
        case 4:
            if (((s32) M2C_FIELD(arg0, s32 *, 8) > 8) && (func_020590a8() != 0)) {
                M2C_FIELD(arg0, u8 *, 4)  = 1U;
                M2C_FIELD(arg0, s32 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 0) = 0;
                func_0209b164(3);
            }
            break;
        case 1:
            if (func_0209b35c() != 0) {
                M2C_FIELD(arg0, u8 *, 4)  = 6U;
                M2C_FIELD(arg0, s32 *, 8) = 0;
                if (func_0204621c(0x258) != 0) {
                    func_02058ff4(1);
                }
            }
            break;
        case 3:
        case 6:
            if (((s32) M2C_FIELD(arg0, s32 *, 8) > 8) && (func_020590a8() != 0)) {
                if (M2C_FIELD(arg0, u8 *, 4) == 6) {
                    func_0203d450(arg0);
                } else {
                    M2C_FIELD(arg0, u8 *, 4)  = 5U;
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                }
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
