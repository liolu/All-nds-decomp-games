/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02065114();                         /* extern */
M2C_UNK func_0207cd38();                      /* extern */
extern M2C_UNK data_020f6f24;

void func_0207cb88(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r4;

    temp_r3                           = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14)      = arg1;
    M2C_FIELD((arg0 + arg1), s8 *, 4) = 0;
    temp_r4                           = *((M2C_UNK *) ((s8 *) &data_020f6f24 + (temp_r3 * 4)));
    func_02065114(temp_r4 + 2);
    func_02065114(temp_r4 + 3);
    func_02065114(temp_r4 + 4);
    func_02065114(temp_r4 + 5);
    func_02065114(temp_r4 + 6);
    func_02065114(temp_r4 + 7);
    func_02065114(temp_r4 + 8);
    func_02065114(temp_r4 + 9);
    func_0207cd38(arg0);
}
