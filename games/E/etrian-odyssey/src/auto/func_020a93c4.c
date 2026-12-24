#include "m2c.h"

u8 func_020359d0();                                 /* extern */
s32 func_02039438(u8);                              /* extern */
M2C_UNK func_0203cff0(s32, u8);                     /* extern */
void *func_020470c0();                              /* extern */
M2C_UNK func_0204b170(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
M2C_UNK func_020a9e14(void *);                      /* extern */
extern s32 data_020f2de0;

void func_020a93c4(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(func_020470c0(), s8 *, 0x12A) = 0;
    M2C_FIELD(arg0, s8 *, 1)                = 0;
    M2C_FIELD(arg0, u8 *, 2)                = func_020359d0();
    M2C_FIELD(arg0, s32 *, 4)               = 0x100;
    M2C_FIELD(arg0, s32 *, 8)               = 0;
    M2C_FIELD(arg0, s8 *, 0)                = 1;
    data_020f2de0                           = 0;
    temp_r5                                 = func_02039438(M2C_FIELD(arg0, u8 *, 2));
    func_020a9e14(arg0);
    func_0205a664(0);
    M2C_FIELD(arg0, s32 *, 0xC) = func_0204bf08(3, 1, 1);
    func_0204b170(M2C_FIELD(arg0, s32 *, 0xC), -1, 0, 0, temp_r5 + 0x34);
    func_0203cff0(0xFFFF, M2C_FIELD(arg0, u8 *, 2));
}
