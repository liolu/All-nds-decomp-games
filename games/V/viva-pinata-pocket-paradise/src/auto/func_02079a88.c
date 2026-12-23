/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */

void func_02079a88(void *arg0, s32 arg1) {
    if ((arg1 >> 0xC) != ((s32) M2C_FIELD(arg0, s32 *, 0x40) >> 0xC)) {
        func_020799a8(arg0, 0xC000);
        M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    }
}
