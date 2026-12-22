#include "m2c.h"

M2C_UNK func_02031688();       /* extern */

void func_020315f0(s32 arg0, M2C_UNK arg1) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 > 3) {
        return;
    }
    if (arg0 == 3) {
        func_02031688(arg0, arg1, 0);
        return;
    }
    func_02031688(arg0, arg1, 1);
}
