/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02012c84();                /* extern */
extern s32 data_0208ac20;

void func_0200743c(s32 arg0) {
    if (arg0 > 1) {
        return;
    }
    func_02012c84(data_0208ac20 + 0x3164 + (arg0 << 0xC), 0x1000);
}
