#include "m2c.h"

s32 func_0208614c();                  /* extern */
s32 func_02086154();                  /* extern */
s32 func_020861a8();                  /* extern */
s32 func_020861fc();                  /* extern */
s32 func_02086250();                  /* extern */
s32 func_020862a4();                  /* extern */
u32 func_0208c7cc();                             /* extern */

s32 func_0208606c(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 0;
    temp_r0 = func_0208c7cc(M2C_FIELD(arg0, s32 *, 4));
    switch (temp_r0) {
        default:
            break;
        case 6:
            var_r4 = func_020862a4(arg0, M2C_FIELD(arg0, u8 *, 0x13), M2C_FIELD(arg0, u8 *, 0x11));
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            var_r4 = func_02086250(arg0, M2C_FIELD(arg0, u8 *, 0x13), M2C_FIELD(arg0, u8 *, 0x11));
            break;
        case 8:
            var_r4 = func_020861fc(arg0, M2C_FIELD(arg0, u8 *, 0x13), M2C_FIELD(arg0, u8 *, 0x11));
            break;
        case 9:
            var_r4 = func_020861a8(arg0, M2C_FIELD(arg0, u8 *, 0x13), M2C_FIELD(arg0, u8 *, 0x11));
            break;
        case 10:
            var_r4 = func_02086154(arg0, M2C_FIELD(arg0, u8 *, 0x13), M2C_FIELD(arg0, u8 *, 0x11));
            break;
        case 7:
            var_r4 = func_0208614c(arg0, M2C_FIELD(arg0, u8 *, 0x13), M2C_FIELD(arg0, u8 *, 0x11));
            break;
    }
    return var_r4;
}
