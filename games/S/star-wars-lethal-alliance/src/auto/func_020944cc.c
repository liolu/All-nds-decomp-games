#include "m2c.h"

s32 func_0208d3a4();                         /* extern */
M2C_UNK func_0208d4cc();                /* extern */
M2C_UNK func_02094848();                  /* extern */

void func_020944cc(void *arg0, u32 arg1, s8 arg2) {
    switch (arg1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u8 *, 7) = (u8) (M2C_FIELD(arg0, u8 *, 7) | 1);
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 7) = (u8) (M2C_FIELD(arg0, u8 *, 7) | 2);
            break;
        case 2:
            M2C_FIELD(arg0, u8 *, 7) = (u8) (M2C_FIELD(arg0, u8 *, 7) | 4);
            break;
        case 3:
            M2C_FIELD(arg0, u8 *, 7) = (u8) (M2C_FIELD(arg0, u8 *, 7) | 8);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 1) & 1) {
        func_02094848(arg0, arg2);
        M2C_FIELD(arg0, s8 *, 6) = 0x7F;
        M2C_FIELD(arg0, s8 *, 8) = arg2;
        return;
    }
    M2C_FIELD(arg0, s8 *, 8) = arg2;
    M2C_FIELD(arg0, s8 *, 6) = 0;
    func_0208d4cc(func_0208d3a4(arg1, M2C_FIELD(arg0, u8 *, 2)), 0);
}
