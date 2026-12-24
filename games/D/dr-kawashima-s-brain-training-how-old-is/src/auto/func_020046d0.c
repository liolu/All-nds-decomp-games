/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007534();
s32 func_020079d4();
extern s32 data_020cb184;

void func_020046d0(s32 arg0, s32 arg1, u32 arg2) {
    if ((data_020cb184 != -1) && (arg2 > 0x1CU)) {
        func_02007534(data_020cb184, arg0, arg1 + 0x5000400, arg2);
        return;
    }
    func_020079d4(arg0, arg1 + 0x5000400, arg2);
}
