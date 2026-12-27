#include "m2c.h"

M2C_UNK func_02014f88();           /* extern */
M2C_UNK func_0201524c();           /* extern */
M2C_UNK func_0201554c();           /* extern */
M2C_UNK func_02030550();                            /* extern */
s32 func_02036fdc();                  /* extern */
s32 func_02037010();                  /* extern */
extern M2C_UNK data_020c6a60;
extern M2C_UNK data_020c6a74;
extern M2C_UNK data_020c6a88;
extern M2C_UNK data_020c6a9c;
extern M2C_UNK data_020c6ab0;
extern M2C_UNK data_020c6ac4;
extern M2C_UNK data_020c6ae0;

void *func_020aa9bc(void *arg0, void *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;

    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0)           = &data_020c6ae0;
    M2C_FIELD(arg0, void **, 0x18)           = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C)              = 0;
    M2C_FIELD((void *) 0x04001000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x100);
    M2C_FIELD((void *) 0x04001000, u16 *, 8) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 8) & 0x43) | 4);
    M2C_FIELD((void *) 0x04001000, u16 *, 8) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 8) & ~3);
    temp_r6                                  = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x18);
    temp_r5                                  = func_02036fdc(temp_r6, &data_020c6a60);
    func_0201554c(temp_r5, 0, func_02037010(temp_r6, &data_020c6a74));
    temp_r5_2 = func_02036fdc(temp_r6, &data_020c6a88);
    func_02014f88(temp_r5_2, 0, func_02037010(temp_r6, &data_020c6a9c));
    temp_r5_3 = func_02036fdc(temp_r6, &data_020c6ab0);
    func_0201524c(temp_r5_3, 0, func_02037010(temp_r6, &data_020c6ac4));
    return arg0;
}
