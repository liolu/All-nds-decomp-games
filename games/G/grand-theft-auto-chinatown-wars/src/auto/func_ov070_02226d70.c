/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_020a29e0();        /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a7298();                 /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020af454();                      /* extern */

void func_ov070_02226d70(void *arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_02001c44(sp10);
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp4, arg0 + 0x1C);
        func_02001c54(sp10, sp4);
        func_02001970(sp0, 0x3000);
        func_020a29e0(&sp10[2], sp0);
        func_020a6d30(arg0 + 0x1C, sp10, 0, 0);
        func_020a7298(arg0 + 0x1C, 0);
        func_020a719c(arg0 + 0x1C, 1);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020a72ac(arg0 + 0x1C, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
}
