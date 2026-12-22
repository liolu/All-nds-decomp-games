/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c35e8(); /* extern */
M2C_UNK func_020c392c(); /* extern */
s32 func_020cab44();                                /* extern */
s32 func_020cab5c();                                /* extern */
extern M2C_UNK data_0210a844;
extern M2C_UNK data_0210b044;

void func_020ac2b8(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5                      = func_020cab44();
    temp_r4                      = func_020cab5c();
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    func_020c35e8(temp_r5, M2C_FIELD(arg0, s32 *, 0x4C), &data_0210a844, 0x800, 1);
    func_020c392c(temp_r4, &data_0210b044, 0x800, 1);
}
