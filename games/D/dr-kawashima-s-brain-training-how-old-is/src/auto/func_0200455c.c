/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020075a4();
s32 func_02007a04();
extern s32 data_020cb184;

void func_0200455c(s32 arg0, s32 arg1, u32 arg2) {
    if ((data_020cb184 != -1) && (arg2 > 0x30U)) {
        func_020075a4(data_020cb184, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_02007a04(arg0, arg1 + 0x07000400, arg2);
}
