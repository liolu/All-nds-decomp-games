/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_0207e2c4();                                /* extern */
s32 func_0207e2e4();                                /* extern */
M2C_UNK func_0207f7bc(void *, s32, s32);            /* extern */
extern void *data_020ac44c;

void func_0200cbc8(void) {
    u32 temp_r5;
    u32 var_r2;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r6;

    temp_r4 = data_020ac44c;
    temp_r6 = temp_r4 + M2C_FIELD(temp_r4, s32 *, 0xC);
    if (M2C_FIELD(temp_r4, u16 *, 4) == 0x100) {
        var_r2 = 0x40;
    } else {
        var_r2 = 0x20;
    }
    temp_r5 = var_r2 * (M2C_FIELD(temp_r4, u16 *, 8) * M2C_FIELD(temp_r4, u16 *, 0xA));
    func_0207f7bc(temp_r6, func_0207e2c4(), temp_r5);
    func_0207f7bc(temp_r6, func_0207e2e4(), temp_r5);
    temp_r4_2 = temp_r4 + 0x10;
    func_0207f7bc(temp_r4_2, 0x05000420, 0x120);
    func_0207f7bc(temp_r4_2, 0x05000020, 0x120);
}
