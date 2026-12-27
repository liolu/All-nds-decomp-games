#include "m2c.h"

s32 func_020eb238();                /* extern */
M2C_UNK func_020eb24c(); /* extern */
M2C_UNK func_020eb2f0(); /* extern */
M2C_UNK func_020eb460();       /* extern */
M2C_UNK func_02132c08(); /* extern */

void func_020ec1ec(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r5;

    temp_r5 = func_020eb238(arg3, 0);
    func_020eb24c(arg3, -1, 0, 0);
    func_020eb2f0(arg3, -1, 0, 0xF);
    func_020eb460(arg3, -1, arg4);
    func_02132c08(temp_r5, M2C_FIELD(arg0, u8 *, 0x2E), M2C_FIELD(arg0, u8 *, 0x2F), arg1, arg2, 0,
                  (s32) M2C_FIELD(arg0, u16 *, 0x2C), 2);
}
