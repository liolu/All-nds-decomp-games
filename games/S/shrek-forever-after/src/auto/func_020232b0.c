/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02023098();               /* extern */
M2C_UNK func_020234b0();                 /* extern */
M2C_UNK func_02023518();                 /* extern */
M2C_UNK func_020235d4();                      /* extern */
extern M2C_UNK data_0210c71c;

void *func_020232b0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210c71c;
    func_020235d4(arg0 + 8);
    sp0 = 2;
    func_02023098(arg0 + 8, &sp0);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    func_020234b0(arg0, arg1);
    func_02023518(arg0, arg2);
    return arg0;
}
