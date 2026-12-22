/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204f3d4(); /* extern */
extern s32 data_02115388;
extern s32 data_0211538c;

void func_02029958(void) {
    if (data_0211538c == 0) {
        return;
    }
    func_0204f3d4(0x3002, 0, 0x78, 0);
    data_02115388 = 1;
}
