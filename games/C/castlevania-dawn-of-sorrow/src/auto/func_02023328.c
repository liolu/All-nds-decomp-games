/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02023b44(); /* extern */
u32 func_02024fe4();                                /* extern */
extern void *data_0208ac20;

void func_02023328(u8 arg0, u8 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(data_0208ac20, s32 *, 0x3684C) & (1 << ((func_02024fe4() >> 6) & 0xF))) {
        var_r4 = 1;
    }
    func_02023b44(arg0, arg1, 0, 0, var_r4, arg2);
    func_02023b44(arg0, arg1, 1, 0, var_r4, arg2);
    func_02023b44((u8) (arg0 + 1), arg1, 0, 0, var_r4, arg2);
    func_02023b44(arg0, (u8) (arg1 + 1), 1, 0, var_r4, arg2);
}
