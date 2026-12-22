#include "m2c.h"

s32 func_0201d244();                 /* extern */
M2C_UNK func_02062148();                    /* extern */
M2C_UNK func_02082684(); /* extern */
M2C_UNK func_02082c9c();                         /* extern */
M2C_UNK func_02087054();                 /* extern */
M2C_UNK func_0208a014();            /* extern */
extern s32 data_020ec2ec;
extern s32 data_020ec300;
extern s32 data_020ec38c;

void func_02051e0c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r2;
    u8 temp_r0;
    void *temp_r1_3;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x5C);
    if (temp_r0 == 1) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x54) - 1;
        M2C_FIELD(arg0, s32 *, 0x54) = temp_r1;
        func_02062148(0x0400006C, 0 - temp_r1);
        func_02062148(0x0400106C, 0 - M2C_FIELD(arg0, s32 *, 0x54));
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
        }
    } else if (temp_r0 == 2) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x54) + 1;
        M2C_FIELD(arg0, s32 *, 0x54) = temp_r1_2;
        func_02062148(0x0400006C, 0 - temp_r1_2);
        func_02062148(0x0400106C, 0 - M2C_FIELD(arg0, s32 *, 0x54));
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0x10) {
            func_02082684(data_020ec300, 8, -1, -1);
            func_02082c9c(data_020ec2ec);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x5C) != 2) {
        if ((func_0201d244(M2C_FIELD(arg0, void **, 0x50), 8) == 0) &&
            (func_0201d244(M2C_FIELD(arg0, void **, 0x50), 1) == 0)) {
            temp_r1_3 = M2C_FIELD(arg0, void **, 0x50);
            if (M2C_FIELD(temp_r1_3, u16 *, 0x56) == 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            if ((M2C_FIELD(temp_r1_3, u16 *, 0x4E) & var_r2) || (M2C_FIELD(arg0, s32 *, 0x58) == 0)) {
                goto block_15;
            }
        } else {
        block_15:
            func_0208a014(0xF1, 0);
            M2C_FIELD(arg0, u8 *, 0x5C)  = 2U;
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
        }
    }
    func_02087054(data_020ec38c, arg0 + 0x10);
    func_02087054(data_020ec38c, arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) - 1);
}
