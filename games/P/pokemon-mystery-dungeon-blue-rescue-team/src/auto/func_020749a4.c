/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02075c5c();              /* extern */
extern s16 data_021352d0;
extern s32 data_021352f4;
extern M2C_UNK func_02074a00;

s32 func_020749a4(u32 arg0) {
    if (arg0 > 3U) {
        return 1;
    }
    data_021352d0 = (s16) arg0;
    data_021352f4 = (arg0 * 4) + 0x04000100;
    func_02075c5c(8 << arg0, &func_02074a00);
    return 0;
}
