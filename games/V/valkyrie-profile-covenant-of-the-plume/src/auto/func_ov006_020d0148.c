#include "m2c.h"

M2C_UNK func_ov006_020cbd18();                /* extern */
M2C_UNK func_ov006_020cc0e4();                /* extern */
M2C_UNK func_ov006_020cc308();                /* extern */
M2C_UNK func_ov006_020cc50c();                /* extern */
M2C_UNK func_ov006_020ccc2c();                /* extern */
M2C_UNK func_ov006_020cd230();                /* extern */
M2C_UNK func_ov006_020cd69c();                /* extern */
M2C_UNK func_ov006_020cdccc();                /* extern */
M2C_UNK func_ov006_020ce2f8();                /* extern */
M2C_UNK func_ov006_020cea34();                /* extern */
M2C_UNK func_ov006_020cf334();                /* extern */
M2C_UNK func_ov006_020cf928();                /* extern */
M2C_UNK func_ov006_020cfa6c();                /* extern */
M2C_UNK func_ov006_020cfdd8();                /* extern */
M2C_UNK func_ov006_020de384();                   /* extern */
extern u16 data_020b8258;

void func_ov006_020d0148(void *arg0) {
    s32 temp_r2;
    s32 var_r1;
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) data_020b8258;
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0xF0)  = 0;
        M2C_FIELD(arg0, s32 *, 0xF8)  = 0;
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
        M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
        M2C_FIELD(arg0, s8 *, 0x13C)  = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        default:
            break;
        case 1:
            func_ov006_020cbd18(arg0);
            break;
        case 2:
            func_ov006_020cc0e4(arg0);
            break;
        case 3:
            func_ov006_020cc308(arg0);
            break;
        case 5:
            func_ov006_020cc50c(arg0);
            break;
        case 6:
            func_ov006_020ccc2c(arg0);
            break;
        case 7:
            func_ov006_020cd230(arg0);
            break;
        case 8:
            func_ov006_020cd69c(arg0);
            break;
        case 9:
            func_ov006_020cdccc(arg0);
            break;
        case 10:
            func_ov006_020ce2f8(arg0);
            break;
        case 11:
            func_ov006_020cea34(arg0);
            break;
        case 12:
            func_ov006_020cf334(arg0);
            break;
        case 13:
            func_ov006_020cf928(arg0);
            break;
        case 14:
            func_ov006_020cfa6c(arg0);
            break;
        case 15:
            func_ov006_020cfdd8(arg0);
            break;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x104);
    if (temp_r2 <= 0) {
        return;
    }
    var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x108);
    if (var_r1 >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        var_r1                        = temp_r2;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x10) = var_r1;
    func_ov006_020de384(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0xBC));
}
