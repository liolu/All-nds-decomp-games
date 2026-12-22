/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02012cb8();       /* extern */
M2C_UNK func_02060024();                /* extern */
extern s32 data_0208ac20;

void func_02007484(void) {
    func_02012cb8(0, data_0208ac20 + 0x3164, 0x1000);
    func_02012cb8(0, data_0208ac20 + 0x4164, 0x1000);
    func_02060024(data_0208ac20 + 0x3164, 0x1000);
    func_02060024(data_0208ac20 + 0x4164, 0x1000);
}
