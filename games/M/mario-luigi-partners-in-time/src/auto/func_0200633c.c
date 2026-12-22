/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02004f9c();                         /* extern */
M2C_UNK func_02005ba8();                       /* extern */
M2C_UNK func_02005d8c();             /* extern */
M2C_UNK func_0202a710();                            /* extern */
extern M2C_UNK data_02050020;
extern s32 data_02059f64;
extern void *data_02059fe8;

M2C_UNK **func_0200633c(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 *arg6) {
    func_0202a710();
    *arg0 = &data_02050020;
    func_02004f9c((u32) (*arg6 << 0x17) >> 0x1B);
    func_02005ba8(arg6);
    M2C_FIELD(data_02059fe8, s32 *, 0x51C) = (s32) data_02059f64;
    func_02005d8c(arg0, arg4);
    return arg0;
}
