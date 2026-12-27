/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014d1c();     /* extern */
M2C_UNK func_02014ed8();                      /* extern */
M2C_UNK func_02014f50();                      /* extern */
M2C_UNK func_02021800();    /* extern */
M2C_UNK func_02021940();                      /* extern */
M2C_UNK func_02021b98(); /* extern */
M2C_UNK func_02021f50(); /* extern */
M2C_UNK func_020220cc();                      /* extern */
M2C_UNK func_020437a0();                      /* extern */
M2C_UNK func_020438e4();             /* extern */
M2C_UNK func_0204a834(); /* extern */
extern M2C_UNK data_0217de90;
extern M2C_UNK data_0217deac;
extern M2C_UNK data_0217def8;
extern M2C_UNK data_0217eaf8;
extern M2C_UNK data_0217eb14;
extern M2C_UNK data_02184ea4;

void *func_02044210(void *arg0, M2C_UNK arg1) {
    void *temp_r4;
    void *temp_r4_2;

    func_0204a834(arg0, arg1, 0x36, 3, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02184ea4;
    func_020220cc(arg0 + 0x1E34);
    func_02014ed8(arg0 + 0x1E40);
    func_020220cc(arg0 + 0x1E70);
    temp_r4 = arg0 + 0x1E7C;
    func_02014f50(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217def8;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C)  = &data_0217de90;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C)  = &data_0217eaf8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217eb14;
    temp_r4_2                            = arg0 + 0x1EBC;
    func_02014f50(temp_r4_2);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217def8;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC)    = &data_0217de90;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC)    = &data_0217eaf8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217eb14;
    func_02021940(arg0 + 0x1F58);
    func_02021800(arg0 + 0x1F58, 3, 2);
    func_020438e4(arg0, 0);
    func_020437a0(arg0);
    func_02021b98(arg0 + 0x1E34, 0x17, 3, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02014d1c(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_02021f50(arg0 + 0x1E70, 1, (u16) (M2C_FIELD(arg0, u16 *, 0x1E3C) + M2C_FIELD(arg0, u16 *, 0x1E3E)), 6, 0);
    func_02014d1c(arg0 + 0x1E7C, arg0 + 0x1E70, 0);
    M2C_FIELD(arg0, s32 *, 0x1E80) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x8400;
    M2C_FIELD(arg0, s16 *, 0x1EB0) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1EB2) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1EB4) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1EB6) = 0x18;
    func_02014d1c(arg0 + 0x1EBC, arg0 + 0x1E70, 1);
    M2C_FIELD(arg0, s32 *, 0x1EC0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1EC4) = 0x9C00;
    M2C_FIELD(arg0, s16 *, 0x1EF0) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1EF2) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1EF4) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1EF6) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x1F54) = 0xA;
    return arg0;
}
