/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204f4d8(); /* extern */
extern s32 data_02115384;
extern s32 data_0211538c;

void func_020299b0(void) {
    if (data_02115384 == 0) {
        return;
    }
    if (data_02115384 == data_0211538c) {
        return;
    }
    func_0204f4d8(data_02115384, 0, 0, 0);
    data_0211538c = data_02115384;
}
