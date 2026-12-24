/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov053_02223004();     /* extern */
M2C_UNK func_ov053_02223038();     /* extern */
s32 func_ov053_02223b88();                    /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov053_02223b28(void *arg0) {
    s32 sp10[2];

    if ((M2C_FIELD(arg0, u8 *, 0xD7) == 0) && (func_ov053_02223b88(arg0 + 0x14C) > 0x19)) {
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 0, 0, 1);
        func_ov053_02223004(sp10, arg0 + 0x3A8);
        func_ov053_02223038(arg0 + 0xE0, sp10);
        func_020b01b8(sp10);
        M2C_FIELD(arg0, u8 *, 0xD7) = 1U;
    }
}
