#include "m2c.h"

M2C_UNK func_0200d2f8();                 /* extern */
M2C_UNK func_0200d3dc();                      /* extern */
M2C_UNK func_0200d8d0();                      /* extern */
M2C_UNK func_0200d988();                            /* extern */
M2C_UNK func_0200dc28();                            /* extern */
M2C_UNK func_0200dc5c();                            /* extern */
M2C_UNK func_0200e124();                      /* extern */
M2C_UNK func_0200f248();                            /* extern */
extern void **data_027e0290;

void func_0200d770(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_027e0290;
    func_0200dc28();
    func_0200e124(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0200d2f8(temp_r0, temp_r4);
    }
    func_0200d3dc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0200d8d0(temp_r4 + 0x9C);
    func_0200dc5c();
    func_0200d988();
    func_0200f248();
}
