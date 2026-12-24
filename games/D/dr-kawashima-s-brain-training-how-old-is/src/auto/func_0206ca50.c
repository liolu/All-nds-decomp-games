/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_0206ab54();
s32 func_02055bac();
s32 _ZN13TownPartyDraw6getMinEii();         /* extern */
M2C_UNK func_0206c9c4();                      /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda1c;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0206ca50(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    func_0206c9c4(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            if ((func_0206ab54(arg0 + 0x290) != 0) && (temp_r5 == 0)) {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x6B8);
                if (temp_r0_2 > 0x384) {
                    M2C_FIELD(arg0, s32 *, 0x6D0) = temp_r0_2;
                    M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r5;
                    M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                    func_02055bac(8);
                }
            }
            break;
        case 2:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) >= 0x6E) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
                M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:
            if (data_020dda48 == 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 != 0) {
                data_020dda1c = _ZN13TownPartyDraw6getMinEii(M2C_FIELD(arg0, s32 *, 0x6D0), 0x8C9F);
                data_020dd9c8 = 0x2B;
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
