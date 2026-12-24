/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov042_02223394();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov042_02223104(s32 arg0) {
    s32 sp0[2];

    if (func_ov042_02223394() != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x24, sp0, 0x43100000);
        func_020a2660(sp0);
        func_020a75ac(arg0 + 0x24, 0);
        func_020a71f4(arg0 + 0x24, 1);
    }
}
