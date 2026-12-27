#include "m2c.h"

M2C_UNK func_02007304(); /* extern */
s32 func_ov006_0218b3f0();          /* extern */
M2C_UNK func_ov006_0218b404(); /* extern */
M2C_UNK func_ov006_0218b4a8(); /* extern */
M2C_UNK func_ov006_0218b618(); /* extern */

void func_ov006_0218c3a4(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r5;

    temp_r5 = func_ov006_0218b3f0(arg3, 0);
    func_ov006_0218b404(arg3, -1, 0, 0);
    func_ov006_0218b4a8(arg3, -1, 0, 0xF);
    func_ov006_0218b618(arg3, -1, arg4);
    func_02007304(temp_r5, M2C_FIELD(arg0, u8 *, 0x2E), M2C_FIELD(arg0, u8 *, 0x2F), arg1, arg2, 0,
                  (s32) M2C_FIELD(arg0, u16 *, 0x2C), 2);
}
