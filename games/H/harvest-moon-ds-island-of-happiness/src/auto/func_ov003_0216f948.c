#include "m2c.h"

M2C_UNK func_020157c8(); /* extern */
M2C_UNK func_02015f94(); /* extern */
extern M2C_UNK data_020e21f8;
extern M2C_UNK data_020e2200;
extern M2C_UNK data_020e2244;

void func_ov003_0216f948(void *arg0) {
    *(s32 *) 0x04000440 = 0;
    func_02015f94(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C),
                  M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64), 0x1000, &data_020e2200);
    M2C_FIELD(&data_020e21f8, s32 *, 0xFC)  = (s32) (M2C_FIELD(&data_020e21f8, s32 *, 0xFC) & ~0x50);
    M2C_FIELD(&data_020e21f8, s32 *, 0x240) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_020e21f8, s32 *, 0x244) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_020e21f8, s32 *, 0x248) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_020e21f8, s32 *, 0x24C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&data_020e21f8, s32 *, 0x250) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&data_020e21f8, s32 *, 0x254) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&data_020e21f8, s32 *, 0x258) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_020e21f8, s32 *, 0x25C) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&data_020e21f8, s32 *, 0x260) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    func_020157c8(arg0, arg0 + 0x18, arg0 + 0xC, &data_020e2244);
    M2C_FIELD(&data_020e21f8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e21f8, s32 *, 0xFC) & ~0xE8);
}
