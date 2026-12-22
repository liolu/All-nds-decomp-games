/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204f3d4(); /* extern */
extern void *data_0208ac20;
extern s32 data_02115388;
extern s32 data_0211538c;

void func_020298a0(void) {
    if (data_0211538c == 0) {
        return;
    }
    if (M2C_FIELD(data_0208ac20, u8 *, 0x36A76) == 2) {
        return;
    }
    func_0204f3d4(0x3002, 0, 0x78, 1);
    data_02115388 = 1;
}
