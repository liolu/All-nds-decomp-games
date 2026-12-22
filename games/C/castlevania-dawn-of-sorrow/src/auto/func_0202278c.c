/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02004e60();              /* extern */
M2C_UNK func_02004eec();                /* extern */
M2C_UNK func_0205dfe8();           /* extern */
M2C_UNK func_02060024();                /* extern */
M2C_UNK func_02061964(); /* extern */
extern s32 data_0208ac20;
extern M2C_UNK data_0210f040;

void func_0202278c(void) {
    s32 temp_r0;

    temp_r0 = func_02004e60(&data_0210f040, 0);
    if (temp_r0 < 0) {
        return;
    }
    func_02004eec((s16) temp_r0, 0);
    func_02061964(0, data_0208ac20 + 0x3FB78, 0, 0x20);
    func_02060024(data_0208ac20 + 0x3FB78, 0x20);
    func_0205dfe8(data_0208ac20 + 0x3FB78, temp_r0 << 0xD, 0x20);
}
