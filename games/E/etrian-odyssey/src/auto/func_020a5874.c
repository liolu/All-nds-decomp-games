#include "m2c.h"

u8 func_020359d0();                                 /* extern */
s32 func_02039438(u8);                              /* extern */
M2C_UNK func_0203ceb0(s32, u8);                     /* extern */
void *func_020470c0();                              /* extern */
M2C_UNK func_0204b170(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */

void func_020a5874(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)               = func_0204bf08(3, 1, 1);
    M2C_FIELD(arg0, u8 *, 0xC)              = func_020359d0();
    M2C_FIELD(func_020470c0(), s8 *, 0x12A) = 0;
    M2C_FIELD(arg0, s8 *, 0)                = 0;
    M2C_FIELD(arg0, s32 *, 4)               = 0;
    func_0204b170(M2C_FIELD(arg0, s32 *, 8), -1, 0, 0, func_02039438(M2C_FIELD(arg0, u8 *, 0xC)) + 0x34);
    func_0203ceb0(0xFFFF, M2C_FIELD(arg0, u8 *, 0xC));
    func_0205a664(0);
}
