/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */

void func_ov058_02229254(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02001c54(arg0 + 0x128);
    func_02001c54(arg0 + 0x134, arg2);
    M2C_FIELD(arg0, s32 *, 0x140) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
}
