#include "m2c.h"

void func_0202caa0();
void func_0202c10c();
void func_0202c22c();
void func_0202c1f4();
extern M2C_UNK data_020937a4;
extern M2C_UNK data_020937b8;

s32 func_0202c5c8(s32 arg0, s16 arg1, s16 arg2, s32 arg3, u32 arg4, u16 arg5) {
    s32 var_r1;

    func_0202caa0(arg0);
    func_0202c10c(arg0 + 0x1C, 0x0400001C, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020937a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020937b8;
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, u16 *, 0x38) = arg5;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x3C) = 3;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_0202c22c(arg0 + 0x1C);
    var_r1 = 0;
    if (arg3 != 0) {
        switch (arg4) {                             /* switch 1 */
        default:                                    /* switch 1 */
            break;
        case 0:                                     /* switch 1 */
            var_r1 = 0x04001010;
            break;
        case 1:                                     /* switch 1 */
            var_r1 = 0x04001014;
            break;
        case 2:                                     /* switch 1 */
            var_r1 = 0x04001018;
            break;
        case 3:                                     /* switch 1 */
            var_r1 = 0x0400101C;
            break;
        }
    } else {
        switch (arg4) {                             /* switch 2 */
        default:                                    /* switch 2 */
            break;
        case 0:                                     /* switch 2 */
            var_r1 = 0x04000010;
            break;
        case 1:                                     /* switch 2 */
            var_r1 = 0x04000014;
            break;
        case 2:                                     /* switch 2 */
            var_r1 = 0x04000018;
            break;
        case 3:                                     /* switch 2 */
            var_r1 = 0x0400001C;
            break;
        }
    }
    if (var_r1 != 0) {
        func_0202c1f4(arg0 + 0x1C, var_r1, 4);
    } else {
        func_0202c1f4(arg0 + 0x1C, 0x0400001C, 4);
    }
    return arg0;
}
