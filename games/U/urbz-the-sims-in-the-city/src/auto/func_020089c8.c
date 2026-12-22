/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020545a0();   /* extern */
extern s32 data_02141fec;

void func_020089c8(s32 arg0) {
    if (data_02141fec != 0x44) {
        return;
    }
    if (arg0 != 0x83) {
        return;
    }
    func_020545a0(0, 2, 0);
}
