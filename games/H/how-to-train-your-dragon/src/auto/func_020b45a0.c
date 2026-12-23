/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();              /* extern */
M2C_UNK func_020b4ae4();                 /* extern */
s32 func_020b4db0();                          /* extern */
M2C_UNK func_020cd00c();            /* extern */
M2C_UNK func_020ce5b0();                 /* extern */
extern M2C_UNK data_020fad34;
extern void *data_0210b8d0;

s32 func_020b45a0(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(data_0210b8d0, s32 *, 0xCA4) = arg1;
    M2C_FIELD(data_0210b8d0, s8 *, 0xCA8)  = arg3;
    func_020b4ae4(data_0210b8d0, 3);
    if ((arg1 == 1) || (arg1 == 3)) {
        func_020cd00c(arg2, data_0210b8d0 + 0xCE0, 0xC0);
        func_020ce5b0(data_0210b8d0 + 0xCE0, 0xC0);
        return func_020b4db0(data_0210b8d0);
    }
    func_0202f210(&data_020fad34, arg1);
    return 1;
}
