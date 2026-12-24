/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_0206ab54();
s32 func_02055bac();
void func_0202dbe8();
M2C_UNK func_0208add4();                      /* extern */
extern M2C_UNK data_020ca6e4;
extern s32 data_020da768;
extern u8 data_020dd968;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda44;
extern s32 data_020dda48;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0208aee0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    func_0208add4(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6B4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 2;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x1E;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            if ((func_0206ab54(arg0 + 0x290) != 0) && (temp_r5 >= 0) && (temp_r5 < 6)) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r5;
                data_020dd968 = (u8) * ((M2C_UNK *) ((s8 *) &data_020ca6e4 + (M2C_FIELD(arg0, s32 *, 0x6C4) * 4)));
                func_02055bac(0x11);
                M2C_FIELD(arg0, s32 *, 0x6B4) += 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 2:
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x6B8);
            if (temp_r0_2 == 0x1E) {
                if (data_020dda44 == 0x7A) {
                    if (data_020dd968 == 6) {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x7C;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x79;
                    }
                    func_0202dbe8(data_020da768,
                                  (s32) (u8) * ((M2C_UNK *) ((s8 *) &data_020ca6e4 + (M2C_FIELD(arg0, s32 *, 0x6C4) * 4))));
                } else {
                    if (data_020dd968 == 6) {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x7D;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 3;
                    }
                    func_0202dbe8(data_020da768,
                                  (s32) (u8) * ((M2C_UNK *) ((s8 *) &data_020ca6e4 + (M2C_FIELD(arg0, s32 *, 0x6C4) * 4))));
                }
                if (data_020dda48 == 0) {
                    data_020dda48 = 2;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else if (temp_r0_2 > 0x1E) {
                if (data_020dda48 == 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    data_020dd9c8 = M2C_FIELD(arg0, s32 *, 0x6C8);
                }
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
