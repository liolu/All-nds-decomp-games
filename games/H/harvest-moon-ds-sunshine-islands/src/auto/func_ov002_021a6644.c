#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_020444d8();                                /* extern */
s32 func_02080434();                                /* extern */
s32 func_0208efac();                                /* extern */
s32 func_ov002_021a6c34(); /* extern */
s32 func_ov002_021a7284();                /* extern */
s32 func_ov002_021a7568(); /* extern */
extern M2C_UNK data_ov002_021da714;

void *func_ov002_021a6644(void *arg0, s8 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da714;
    M2C_FIELD(arg0, s16 *, 0x20)   = (s16) arg4;
    M2C_FIELD(arg0, s8 *, 0x22)    = arg1;
    M2C_FIELD(arg0, u8 *, 0x23)    = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg6;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x25)    = 1;
    var_r0                         = func_02029168(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0208efac();
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    var_r0_2                     = func_02029168(0x14);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02080434();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
    var_r0_3                     = func_02029168(0x14);
    if (var_r0_3 != 0) {
        var_r0_3 = func_020444d8();
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_3;
    var_r0_4                     = func_02029168(0xC);
    if (var_r0_4 != 0) {
        var_r0_4 = func_ov002_021a6c34(var_r0_4, arg1, arg4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0x10),
                                       M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0_4;
    M2C_FIELD(arg0, s32 *, 8) = func_ov002_021a7284(arg0, arg1);
    var_r0_5                  = func_02029168(0x28);
    if (var_r0_5 != 0) {
        var_r0_5 = func_ov002_021a7568(var_r0_5, arg0, arg1, arg2, arg3, arg7);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_5;
    return arg0;
}
