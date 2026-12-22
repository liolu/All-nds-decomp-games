/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012e7c();                /* extern */
extern s32 data_020ca580;

void func_02005d3c(s32 arg0) {
    if (arg0 > 1) {
        return;
    }
    func_02012e7c(data_020ca580 + 0x1674 + (arg0 << 0xC), 0x1000);
}
