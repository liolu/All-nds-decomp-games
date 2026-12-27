#include "m2c.h"

M2C_UNK func_0209b58c();                            /* extern */
M2C_UNK func_0209b994();                      /* extern */
M2C_UNK func_0209ba3c();                      /* extern */
M2C_UNK func_0209c5d0();                      /* extern */
M2C_UNK func_0209c9b8();                      /* extern */
M2C_UNK func_0209cd00();                      /* extern */
M2C_UNK func_0209ced4();                      /* extern */
M2C_UNK func_0209d7ac();                      /* extern */
M2C_UNK func_0209d96c();                      /* extern */
M2C_UNK func_020a3a60();                /* extern */
M2C_UNK func_020a3a78();                /* extern */

void func_0209962c(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    u32 temp_r0;

    func_0209b58c();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0209ba3c(arg0);
            break;
        case 1:
            func_0209c5d0(arg0);
            break;
        case 2:
            func_0209c9b8(arg0);
            break;
        case 3:
            func_0209cd00(arg0);
            break;
        case 4:
            func_0209ced4(arg0);
            break;
        case 5:
            func_0209d7ac(arg0);
            break;
        case 6:
            func_0209d96c(arg0);
            break;
    }
    func_0209b994(arg0);
    func_020a3a60(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x25D) > 6U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020a3a60(M2C_FIELD(arg0, s32 *, 0x50), var_r1);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x25D) > 6U) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x50), var_r1_2);
}
