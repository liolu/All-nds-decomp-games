#include "m2c.h"

s32 func_0203c868();              /* extern */
M2C_UNK func_0206a7bc();             /* extern */
s32 func_0208f4d8();                /* extern */
s32 func_0208ff1c();                                /* extern */
s32 func_02090858();           /* extern */
extern M2C_UNK data_020d2800;
extern M2C_UNK data_020d2808;
extern M2C_UNK data_020d2818;
extern M2C_UNK data_020d2828;
extern M2C_UNK data_020d2838;

void *func_0206a240(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2800;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, u8 *, 0x18)    = 0U;
    M2C_FIELD(arg0, s8 *, 0x19)    = 0;
    var_r0                         = func_0203c868(0x1C, &data_020d2808);
    if (var_r0 != 0) {
        var_r0 = func_02090858(var_r0, 0x80, 0x20);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    var_r0_2                  = func_0203c868(0x1C, &data_020d2818);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0208ff1c();
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    var_r0_3                    = func_0203c868(0x2C, &data_020d2828);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0208f4d8(var_r0_3, 0, M2C_FIELD(arg0, u8 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
    var_r0_4                     = func_0203c868(0x2C, &data_020d2838);
    if (var_r0_4 != 0) {
        var_r0_4 = func_0208f4d8(var_r0_4, 1, M2C_FIELD(arg0, u8 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_4;
    func_0206a7bc(arg0, 0xA);
    M2C_FIELD(arg0, s8 *, 0x19) = 1;
    return arg0;
}
