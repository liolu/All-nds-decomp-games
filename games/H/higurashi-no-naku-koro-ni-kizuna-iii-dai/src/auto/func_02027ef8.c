#include "m2c.h"

M2C_UNK func_02002830();       /* extern */

void func_02027ef8(s32 arg0) {
    if (arg0 & 1) {
        func_02002830(0x04000050, 0xF, 0);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_02002830(0x04001050, 0xF, 0);
}
