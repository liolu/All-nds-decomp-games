#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_0203ebdc();
void func_0203ebe8();
void *_Znam();                       /* extern */
M2C_UNK func_0203ea8c();                         /* extern */
M2C_UNK func_0203ea9c();                         /* extern */
extern M2C_UNK data_021bca48;

s32 func_ov000_021c6bcc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_r10;
    s32 var_r2;
    s32 var_r4;
    u32 temp_r0;
    void *var_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x90);
    var_r4 = 0;
    switch (temp_r0) {
    default:
        break;
    case 0:
        var_r10 = 0;
        do {
            temp_r0_2 = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 0, -1, 0xBEB, 0xBE9, 0xBEA, 0xBEC));
            ((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[var_r10] = temp_r0_2;
            func_0203ebdc(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC));
            func_0203ebe8(((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[var_r10], 0);
            func_0203ea9c(((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[var_r10]);
            var_r10 += 1;
        } while (var_r10 < 4);
        var_r0 = _Znam(0x180);
        M2C_FIELD(arg0, void **, 0xA0) = var_r0;
        var_r2 = 0;
        do {
            var_r2 += 1;
            M2C_FIELD(var_r0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
            M2C_FIELD(var_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0xAC);
            var_r0 += 0xC;
        } while (var_r2 < 0x20);
        M2C_FIELD(arg0, s16 *, 0x8E) = 8;
        M2C_FIELD(arg0, u32 *, 0x90) = 1U;
        break;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x90) = 2U;
        break;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x90) = 3U;
        break;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x90) = 4U;
        break;
        do {
        case 4:
            func_0203ea8c(((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[var_r4]);
            var_r4 += 1;
        } while (var_r4 < 4);
        var_r4 = 1;
        break;
    }
    return var_r4;
}
