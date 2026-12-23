/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208aee4();                    /* extern */
M2C_UNK func_0208af70();                    /* extern */
M2C_UNK func_0208c088();               /* extern */

void func_0208ec48(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0208af70(temp_r4, temp_r6);
    func_0208aee4(temp_r4, temp_r6);
    func_0208c088(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
