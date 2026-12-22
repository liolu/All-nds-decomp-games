/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205e380();           /* extern */
M2C_UNK func_0205e3e8();           /* extern */
M2C_UNK func_02060024();                /* extern */
extern s32 data_0208ac20;

void func_02014b30(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = data_0208ac20 + 0x76C4 + (arg1 << 0xB) + (arg0 * 0x10);
    func_02060024(temp_r4, 8);
    if (arg1 == 0) {
        func_0205e3e8(temp_r4, arg0 * 8, 8);
        return;
    }
    func_0205e380(temp_r4, arg0 * 8, 8);
}
