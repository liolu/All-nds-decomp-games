#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0208cf04();                                /* extern */
s32 func_ov002_02173234();               /* extern */
s32 func_ov002_02174778();               /* extern */
s32 func_ov002_021872f4();            /* extern */
u8 func_ov002_0218b8b4();                    /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_ov002_0219ed58;
extern M2C_UNK data_ov002_021a05cc;
extern M2C_UNK data_ov002_021a05e0;
extern M2C_UNK data_ov002_021a05f8;
extern M2C_UNK data_ov002_021a060c;
extern M2C_UNK data_ov002_021a0628;

void *func_ov002_02172f18(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219ed58);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a0628;
    M2C_FIELD(arg0, u8 *, 0x1C)    = func_ov002_0218b8b4(arg1);
    var_r0                         = func_0203c868(0x18, &data_ov002_021a05cc);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021872f4(var_r0, &data_ov002_021a05e0);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
    var_r0_2                     = func_0203c868(0x10, &data_ov002_021a05f8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_02173234(var_r0_2, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_2;
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        var_r0_3 = func_020454ac(0x16C, M2C_FIELD(&data_02107b24, s32 *, 0x54));
        if (var_r0_3 != 0) {
            var_r0_3 = func_0208cf04();
        }
        M2C_FIELD(arg0, s32 *, 0x28) = var_r0_3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    var_r0_4 = func_0203c868(0x18, &data_ov002_021a060c);
    if (var_r0_4 != 0) {
        var_r0_4 = func_ov002_02174778(var_r0_4, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_4;
    func_ov002_0218bbe0(arg0, 8);
    return arg0;
}
