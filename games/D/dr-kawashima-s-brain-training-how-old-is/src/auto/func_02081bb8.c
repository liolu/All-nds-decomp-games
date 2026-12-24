/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_0206aa6c();
void func_0206a7bc();
s32 func_0206ab54();
void func_0202fc84();
M2C_UNK func_02055b48();                     /* extern */
M2C_UNK func_02081b14();                         /* extern */
extern M2C_UNK data_020da7c8;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda44;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

s32 func_02081bb8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r1;

    temp_r4 = func_0206ac3c(arg0 + 0x290);
    func_02081b14(arg0);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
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
        case 1:                                         /* switch 1 */
            if ((func_0206aa6c(arg0 + 0x290) != 0) && (temp_r4 == 0)) {
                M2C_FIELD(arg0, s32 *, 0x6EC) = 1;
                func_0206a7bc(arg0 + 0x290, 2, 0, 0xE0, 0x80, 0x20, 0x40);
            }
            if (func_0206ab54(arg0 + 0x290) != 0) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r4;
                M2C_FIELD(arg0, s32 *, 0x6E8) = 1;
                M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                switch (data_020dda44) {                /* switch 2; irregular */
                    case 0x5F:                              /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x60;
                        break;
                    case 0x60:                              /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x61;
                        break;
                    case 0x61:                              /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x62;
                        temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x6CC);
                        M2C_FIELD(**((s32 **) ((s8 *) &data_020da7c8 + (temp_r1_2 * 4))), s8 *, 0x16) = 0;
                        func_0202fc84(M2C_FIELD(arg0, s32 *, 0x6CC), temp_r1_2, 0);
                        break;
                }
                func_02055b48(0x13);
            }
            break;
        case 2:                                         /* switch 1 */
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (temp_r1 + 1);
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:                                         /* switch 1 */
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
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
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
    M2C_FIELD(arg0, s32 *, 0x6B8) = temp_r0;
    return temp_r0;
}
