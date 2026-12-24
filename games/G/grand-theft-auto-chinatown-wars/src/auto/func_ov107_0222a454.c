/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002938();           /* extern */
M2C_UNK func_02002968();                   /* extern */
M2C_UNK func_02022ad8();        /* extern */
s32 func_020aa618();          /* extern */
extern M2C_UNK data_021de1d8;

void func_ov107_0222a454(void *arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, u8 *, 0x24) == 1) {
        func_02001970(&sp4, 0x1000);
        if ((func_020aa618(arg0 + 0x1C, arg1, &sp4) != 0) && (M2C_FIELD(arg0, u8 *, 0x25) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x25) = 1U;
            M2C_FIELD(arg0, u8 *, 0x24) = 0U;
            func_02002938(&sp0, arg0 + 0x28);
            func_02022ad8(&data_021de1d8, &sp0);
            func_02002968(&sp0);
        }
    }
}
