/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200e630();       /* extern */
M2C_UNK func_0200e794();                 /* extern */
M2C_UNK func_0200e7bc();           /* extern */
M2C_UNK func_0200e8b4();                 /* extern */
extern M2C_UNK data_020fbb3c;
extern M2C_UNK data_020fbb44;

void *func_020b97dc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0200e630(arg0, arg1, arg2, arg4 + (arg2 * 2));
    func_0200e630(arg0 + 8, arg1, arg3, arg4 + (arg3 * 2));
    M2C_FIELD(arg0, s32 *, 0x10) = 0x28;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_0200e8b4(arg0, 1);
    func_0200e7bc(arg0, &data_020fbb44);
    func_0200e7bc(arg0 + 8, &data_020fbb3c);
    func_0200e794(arg0 + 8, 1);
    func_0200e794(arg0, 1);
    return arg0;
}
