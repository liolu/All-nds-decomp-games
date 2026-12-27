#include "m2c.h"

s32 func_0203c868();              /* extern */
M2C_UNK func_02067d40();                      /* extern */
M2C_UNK func_0207307c();                         /* extern */
s32 func_ov002_0216e5b4();                       /* extern */
s32 func_ov002_0216e5bc();                       /* extern */
M2C_UNK func_ov002_02170af0();                /* extern */
s32 func_ov002_02170edc();                    /* extern */
s32 func_ov002_021710e4();               /* extern */
s32 func_ov002_02172624();                    /* extern */
M2C_UNK func_ov002_02172700();          /* extern */
s32 func_ov002_02172708();               /* extern */
M2C_UNK func_ov002_0217fc70(); /* extern */
M2C_UNK func_ov002_0217ff20();           /* extern */
M2C_UNK func_ov002_02182e94();           /* extern */
extern s32 data_ov002_0219ed30;
extern M2C_UNK data_ov002_0219fbf0;
extern M2C_UNK data_ov002_0219fc00;
extern M2C_UNK data_ov002_0219fc5c;

void *func_ov002_021706d8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;

    func_ov002_0217fc70(arg0, func_ov002_0216e5b4(arg1), 7, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_0219fc5c;
    M2C_FIELD(arg0, s32 *, 0x50)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x60)   = func_ov002_0216e5bc(arg1);
    M2C_FIELD(arg0, s8 *, 0x4C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x4D)    = 0;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    func_02067d40(arg0 + 0x74);
    func_ov002_0217ff20(arg0, data_ov002_0219ed30);
    temp_r0 = func_0203c868(0x4C, &data_ov002_0219fbf0);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_ov002_02172708(temp_r0, arg0);
    }
    func_ov002_02182e94(arg0, var_r1);
    var_r0 = func_0203c868(0x14, &data_ov002_0219fc00);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021710e4(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x54) = var_r0;
    func_ov002_02170af0(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = func_ov002_02170edc(arg0);
    temp_r0_2                    = func_ov002_02172624(arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0_2;
    func_ov002_02172700(temp_r0_2, 1);
    func_0207307c(M2C_FIELD(arg0, s32 *, 0x60) + 8);
    return arg0;
}
