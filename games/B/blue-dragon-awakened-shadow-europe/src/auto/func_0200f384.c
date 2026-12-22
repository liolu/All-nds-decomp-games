#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_0200b100();                            /* extern */
M2C_UNK func_0200b20c();          /* extern */
s32 func_0200b258();                /* extern */
extern M2C_UNK data_021039cc;
extern M2C_UNK func_0200f41c;

void func_0200f384(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_021039cc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021039cc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021039cc, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021039cc, s32 *, 0x20) = 0;
    func_0200b100();
    if (func_0200b258(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_0200b258(8, 1) == 0);
    }
    func_0200b20c(8, &func_0200f41c);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_021039cc, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_021039cc, s32 *, 4) = temp_r1;
}
