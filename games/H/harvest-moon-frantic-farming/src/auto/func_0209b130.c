#include "m2c.h"

M2C_UNK func_020401c8();              /* extern */
M2C_UNK func_0207e8c8();       /* extern */
s32 func_0207efc8();                             /* extern */
M2C_UNK func_020963bc();   /* extern */
M2C_UNK func_02099f28();                  /* extern */
M2C_UNK func_0209a6bc();                  /* extern */
M2C_UNK func_0209ae3c();                  /* extern */
M2C_UNK func_0209b29c();                      /* extern */
M2C_UNK func_0209c96c();             /* extern */

void func_0209b130(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 var_r0;

    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0xB4), 0, 0);
    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0xB8), 0, 0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x88);
    switch (temp_r0) {                              /* switch 1 */
        case 1:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            func_02099f28(arg0, M2C_FIELD(arg0, u8 *, 0x98));
            break;
        case 2:                                         /* switch 1 */
            func_0209a6bc(arg0, M2C_FIELD(arg0, u8 *, 0x98));
            break;
        case 3:                                         /* switch 1 */
            func_0209ae3c(arg0, M2C_FIELD(arg0, u8 *, 0x98));
            break;
    }
    if ((func_0207efc8(M2C_FIELD(arg0, s32 *, 0xB4)) != 0) && (M2C_FIELD(arg0, u8 *, 0x99) != 0)) {
        M2C_FIELD(arg0, u32 *, 0x88) = (u32) M2C_FIELD(arg0, u32 *, 0x8C);
        M2C_FIELD(arg0, u8 *, 0x99)  = 0U;
        func_020401c8(&sp0);
        func_020401c8(&sp4, 0x3E99999A);
        func_020963bc(M2C_FIELD(arg0, s32 *, 0xB4), &sp4, &sp0);
        func_0209b29c(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x98) = var_r0;
        temp_r0_2                   = M2C_FIELD(arg0, u32 *, 0x88);
        switch (temp_r0_2) {                        /* switch 2 */
            case 1:                                     /* switch 2 */
                break;
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                func_02099f28(arg0, M2C_FIELD(arg0, u8 *, 0x98));
                break;
            case 2:                                     /* switch 2 */
                func_0209a6bc(arg0, M2C_FIELD(arg0, u8 *, 0x98));
                break;
            case 3:                                     /* switch 2 */
                func_0209ae3c(arg0, M2C_FIELD(arg0, u8 *, 0x98));
                break;
        }
        func_0209c96c(arg0, 0);
        return;
    }
    if (func_0207efc8(M2C_FIELD(arg0, s32 *, 0xB4)) == 0) {
        return;
    }
    func_0209c96c(arg0, 1);
}
