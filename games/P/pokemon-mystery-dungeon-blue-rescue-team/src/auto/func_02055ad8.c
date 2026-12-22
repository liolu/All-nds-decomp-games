/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

void *func_02001ff8();                           /* extern */
M2C_UNK func_0200dfd0();                      /* extern */
M2C_UNK func_0200e45c();           /* extern */
void *func_0200e57c();                            /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_02055a10();                     /* extern */
M2C_UNK func_0206a428();              /* extern */
extern void *data_020e063c;

s32 func_02055ad8(s8 arg0, M2C_UNK arg1) {
    u8 sp0;
    void *temp_r0;
    void *temp_r0_2;

    func_0200e45c(&sp0, arg0, arg1);
    if (sp0 == 0) {
        return 0;
    }
    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0                                 = func_02022188(0xAC, 8);
    data_020e063c                           = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x34)          = arg0;
    M2C_FIELD(data_020e063c, void **, 0x38) = func_0200e57c(arg0);
    func_0200dfd0(M2C_FIELD(data_020e063c, void **, 0x38));
    func_0206a428(M2C_FIELD(data_020e063c, void **, 0x38), data_020e063c + 8);
    M2C_FIELD(data_020e063c, void **, 0x3C) = func_02001ff8(M2C_FIELD(M2C_FIELD(data_020e063c, void **, 0x38), s16 *, 0xC));
    M2C_FIELD(data_020e063c, s32 *, 0x40)   = 0;
    M2C_FIELD(data_020e063c, s8 *, 0x48)    = 0;
    M2C_FIELD(data_020e063c, s8 *, 0x49)    = 0;
    M2C_FIELD(data_020e063c, s8 *, 0x4A)    = 0;
    M2C_FIELD(data_020e063c, s16 *, 0x44)   = 2;
    M2C_FIELD(data_020e063c, s16 *, 0x46)   = 8;
    temp_r0_2                               = M2C_FIELD(data_020e063c, void **, 0x3C);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(data_020e063c, s32 *, 0x40) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    }
    func_02055a10(0);
    return 1;
}
