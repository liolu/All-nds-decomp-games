#include "m2c.h"

M2C_UNK func_0203a84c(M2C_UNK *);                   /* extern */
M2C_UNK func_0203a8a8(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0203a9cc(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0203d5f0();                            /* extern */
M2C_UNK func_0203dc38(void *, M2C_UNK);             /* extern */
s32 func_0204b7d4(M2C_UNK, M2C_UNK, s32, s32 *, s32 *, s32 *); /* extern */
extern M2C_UNK data_0209a09c;
extern M2C_UNK data_0209a0c8;

void func_0203dca4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp14[16];
    s32 sp10;
    s32 spC;
    s32 sp8;

    if (arg0 == NULL) {
        func_0203a84c(&data_0209a09c);
        return;
    }
    func_0203d5f0();
    if (func_0204b7d4(arg1, arg2, M2C_FIELD(arg0, s32 *, 0xAC), &sp8, &sp10, &spC) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        func_0203a9cc(arg1, arg2, sp14, 0x10);
        func_0203a8a8(&data_0209a0c8, sp14);
        M2C_FIELD(arg0, s16 *, 0x60) = -1;
        M2C_FIELD(arg0, s8 *, 1)     = 6;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(arg0, s32 *, 0xAC);
    M2C_FIELD(arg0, s32 *, 0xB4) = sp8;
    M2C_FIELD(arg0, s32 *, 0xB8) = sp10;
    M2C_FIELD(arg0, s32 *, 0xBC) = spC;
    M2C_FIELD(arg0, s8 *, 1)     = 1;
    M2C_FIELD(arg0, s8 *, 0xA8)  = 1;
    M2C_FIELD(arg0, s8 *, 2)     = 1;
    func_0203dc38(arg0, 0);
}
