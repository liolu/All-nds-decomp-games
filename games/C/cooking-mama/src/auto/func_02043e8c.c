/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s64 func_02043db4();
s32 func_0202b1a0();
s32 func_0202b024();
s32 func_0202b014();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_0210e828;
extern u16 data_0210e8a0;
extern M2C_UNK data_0210e924;

void func_02043e8c(void) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r5;
    s64 temp_ret;

    temp_r5  = func_0202f368();
    temp_ret = func_02043db4();
    temp_r0  = temp_ret;
    if (temp_r0 == -1) {
        return;
    }
    func_0202b1a0((s32) ((M2C_UNK *) ((s8 *) &data_0210e8a0 + (temp_r0 * 4))), (s32) (temp_ret >> 32));
    ((s32 *) &data_0210e8a0)[temp_r0] = func_0202b024(1, &data_0210e924, 9, -1, 0);
    func_0202b014(((s32 *) &data_0210e8a0)[temp_r0], -0x64, 0x10, 0x21);
    ((s32 *) &data_0210e828)[temp_r0] = 0;
    M2C_FIELD(temp_r5, s16 *, 0x30)   = (s16) (M2C_FIELD(temp_r5, s16 *, 0x30) - 1);
    func_0202ec14(0x16);
    temp_r1_2 = M2C_FIELD(temp_r5, s32 *, 0x24);
    if (temp_r1_2 & 1) {
        M2C_FIELD(temp_r5, s32 *, 0x24) &= 0xFFFE;
    }
}
