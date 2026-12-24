#include "m2c.h"

void func_020883f4();
s32 func_02007904();
s32 func_02005bcc();
void func_02083534();
void func_02005da0();
s32 func_02007d34();
extern M2C_UNK data_020e1c70;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

void func_02087e54(void *arg0) {
    s16 temp_r2;
    s32 temp_r4;
    s32 var_r5;
    u32 temp_r0;

    temp_r2 = M2C_FIELD(arg0, s16 *, 6);
    if ((temp_r2 == M2C_FIELD(arg0, s16 *, 8)) && (temp_r2 == 1)) {
        func_020883f4(arg0);
        return;
    }
    func_02007904(&data_020fda08);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        case 7:
            if (M2C_FIELD(&data_020fda08, s32 *, 0x60) != 0) {
                return;
            }
            M2C_FIELD(arg0, void **, 0x54) = arg0;
            if ((M2C_FIELD(arg0, s16 *, 6) == 1) && (M2C_FIELD(arg0, s16 *, 8) == 0)) {
                if (*((M2C_UNK *) ((s8 *) &data_020e1c70 + (M2C_FIELD(arg0, s16 *, 4) * 4))) == 7) {
                    var_r5 = 1;
                } else {
                    var_r5 = 3;
                }
                temp_r4 = func_02005bcc(&data_020fd994, var_r5, 0x18000);
                func_02083534(&data_020fe578,
                              (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e1c70 + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                              (s32) (s16) M2C_FIELD(arg0, s32 *, 0), arg0 + 0x58, -1, -1);
                func_02005da0(&data_020fd994, var_r5, temp_r4);
            } else {
                func_02083534(&data_020fe578,
                              (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e1c70 + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                              (s32) (s16) M2C_FIELD(arg0, s32 *, 0), arg0 + 0x58, -1, -1);
            }
            func_02007d34(&data_020fda08, arg0 + 0x50);
            M2C_FIELD(arg0, s8 *, 0x84)  = 1;
            M2C_FIELD(arg0, u32 *, 0x18) = 0xAU;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            return;
    }
}
