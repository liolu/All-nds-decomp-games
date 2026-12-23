/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020181a4();               /* extern */
M2C_UNK func_02018f2c();                 /* extern */
M2C_UNK func_02018f94();                 /* extern */
M2C_UNK func_02019060();                      /* extern */
extern M2C_UNK data_02180e88;

void *func_02018d20(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180e88;
    func_02019060(arg0 + 8);
    sp0 = 2;
    func_020181a4(arg0 + 8, &sp0);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    func_02018f2c(arg0, arg1);
    func_02018f94(arg0, arg2);
    return arg0;
}
