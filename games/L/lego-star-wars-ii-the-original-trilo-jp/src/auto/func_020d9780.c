/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020dac28();       /* extern */
M2C_UNK func_020dd62c();                   /* extern */
extern s32 data_0211e94c;

void func_020d9780(s8 arg0, M2C_UNK arg1) {
    s8 sp0;

    sp0 = arg0;
    func_020dd62c(&sp0, data_0211e94c);
    func_020dac28(6, arg1, data_0211e94c);
}
