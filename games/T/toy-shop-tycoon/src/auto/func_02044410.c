/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02044c2c();
void func_020259f0();
void func_02025cb8();
void func_02025d44();
extern s32 data_0207c72c;
extern void *data_0207c804;
extern M2C_UNK data_0207f530;
extern M2C_UNK data_0207f540;

s32 func_02044410(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r0;

    var_r0  = arg0;
    temp_r4 = var_r0;
    if (M2C_FIELD(temp_r4, u8 *, 0x15) != 0) {
        if (M2C_FIELD(temp_r4, s32 *, 8) == 4) {
            M2C_FIELD(temp_r4, u8 *, 0x15) = 0U;
            return 0;
        }
        temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x18);
        if (temp_r2 == -0x10) {
            temp_r1                         = M2C_FIELD(temp_r4, s32 *, 0x7C) + 1;
            M2C_FIELD(temp_r4, s32 *, 0x7C) = temp_r1;
            if (temp_r1 < 5) {
                func_02044c2c(var_r0, temp_r1, temp_r2, arg3);
                M2C_FIELD(temp_r4, s32 *, 0x80) = 0;
            } else {
                M2C_FIELD(temp_r4, s32 *, 4) = 0;
                func_020259f0(data_0207c72c, temp_r1);
                func_02025cb8(data_0207c72c, 3, &data_0207f530, 1, 1);
                func_02025d44(data_0207c72c, 7, &data_0207f540, 1);
            }
            M2C_FIELD(temp_r4, u8 *, 0x15) = 0U;
            return 0;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x80) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x80) + arg1);
    if ((M2C_FIELD(data_0207c804, u8 *, 7) != 0) || (var_r0 = M2C_FIELD(temp_r4, s32 *, 0x80), (var_r0 >= 0x4000))) {
        M2C_FIELD(temp_r4, s32 *, 8)   = 0;
        var_r0                         = 1;
        M2C_FIELD(temp_r4, s8 *, 0x15) = 1;
    }
    return var_r0;
}
