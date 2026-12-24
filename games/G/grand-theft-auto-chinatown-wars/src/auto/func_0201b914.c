/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b8d4();                            /* extern */
s32 func_0201b904();                                /* extern */
M2C_UNK func_0201b994();                      /* extern */
M2C_UNK func_0201b9f4();            /* extern */
M2C_UNK func_0201ba68();                      /* extern */
M2C_UNK func_0201bb04();                            /* extern */
M2C_UNK func_0201bb30();                      /* extern */
s32 func_021107f4();                          /* extern */
s32 func_02110830();                                /* extern */
M2C_UNK func_02110acc();                      /* extern */

s32 func_0201b914(void *arg0) {
    if (func_0201b904() != 0) {
        func_0201ba68(arg0);
        if (M2C_FIELD(arg0, u8 *, 0xC9) != 0) {
            return 0x100;
        }
        if (func_021107f4(arg0 + 4) == 0) {
            func_0201b994(arg0);
            func_0201b9f4(arg0, 1, 1);
            return 0x102;
        }
        func_0201b8d4();
        func_0201bb04();
        if (func_02110830() == 0) {
            return 0x100;
        }
        func_02110acc(arg0 + 4);
        func_0201bb30(arg0);
        if (M2C_FIELD(arg0, u8 *, 0xC8) != 0) {
            return 0xFF;
        }
        return 0x102;
    }
    return 0x103;
}
