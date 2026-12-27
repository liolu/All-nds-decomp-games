#include "m2c.h"

M2C_UNK func_01ff8434();             /* extern */
s32 func_020035a8();                                /* extern */
s32 func_0201e348();                                /* extern */
void *func_0203b010();                            /* extern */
M2C_UNK func_02040194();                     /* extern */
extern void *data_0215de24;

void func_0203dde4(void) {
    void *temp_r4;
    void *temp_r5;

    temp_r5 = data_0215de24;
    if ((u32) M2C_FIELD(temp_r5, u8 *, 0x61) >= 0x96U) {
        M2C_FIELD(temp_r5, s32 *, 0)          = (s32) (((func_020035a8() & 0x1F) + 0x68) << 8);
        M2C_FIELD(temp_r5, s32 *, 4)          = (s32) (((func_020035a8() & 0x1F) + 0x140) << 8);
        M2C_FIELD(data_0215de24, s16 *, 0x58) = 0x20;
        M2C_FIELD(data_0215de24, s16 *, 0x68) = (s16) ((func_020035a8() & 0x7F) + 0x3C);
        func_01ff8434(data_0215de24 + 0x20, 1);
        return;
    }
    temp_r4                               = func_0203b010((u8) (func_0201e348() - 0xF));
    M2C_FIELD(data_0215de24, s16 *, 0x58) = 1;
    M2C_FIELD(temp_r5, s32 *, 0x18)       = (s32) M2C_FIELD(M2C_FIELD(data_0215de24, void **, 0x48), u16 *, 8);
    func_01ff8434(data_0215de24 + 0x20, 7);
    M2C_FIELD(temp_r5, s32 *, 0)          = 0x16000;
    M2C_FIELD(temp_r5, s32 *, 4)          = 0x17000;
    M2C_FIELD(temp_r5, s8 *, 0x1C)        = (s8) ((u32) (func_020035a8() << 0x1E) >> 0x1D);
    M2C_FIELD(data_0215de24, s16 *, 0x56) = (s16) ((func_020035a8() & 0x7F) + 0x3C);
    if (temp_r4 == NULL) {
        return;
    }
    func_02040194(5);
    M2C_FIELD(temp_r4, s16 *, 0x18) = 0x1E;
    M2C_FIELD(temp_r4, s8 *, 0x1E)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x2C) & ~0x80000000);
}
