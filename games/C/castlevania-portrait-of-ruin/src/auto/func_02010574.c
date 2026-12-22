/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209a0d0();                            /* extern */
M2C_UNK func_0209a140();           /* extern */
M2C_UNK func_0209a2a4();                            /* extern */
M2C_UNK func_0209c868();                /* extern */
M2C_UNK func_0209ddc4();                         /* extern */
extern s32 data_020f5a9c;

void func_02010574(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x40) {
        return;
    }
    func_0209ddc4(data_020f5a9c);
    func_0209c868(arg0, arg2);
    func_0209a2a4();
    func_0209a140(arg0, arg1 << 0xD, arg2);
    func_0209a0d0();
}
