/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068c6c(); /* extern */
M2C_UNK func_0207ca90();           /* extern */
extern M2C_UNK data_0209d1b8;
extern M2C_UNK data_020badd4;
extern M2C_UNK data_020c45f0;

void func_020689ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02068c6c(1, arg0, &data_0209d1b8, 3, 0, arg1, arg2, arg3, arg4, arg5, arg6);
    func_0207ca90(&data_020badd4, (M2C_UNK *) ((s8 *) &data_020c45f0 + (0x16 * arg0)));
}
