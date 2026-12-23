/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */
M2C_UNK func_02079aa4();                 /* extern */

void func_02079a58(void *arg0, u8 arg1, s32 arg2) {
    if (((arg2 >> 0xC) != ((s32) M2C_FIELD(arg0, s32 *, 0x40) >> 0xC)) || (arg1 != M2C_FIELD(arg0, u8 *, 0x19))) {
        func_020799a8(arg0, 0xC000);
        M2C_FIELD(arg0, u8 *, 0x19) = arg1;
        func_02079aa4(arg0, arg2);
    }
}
