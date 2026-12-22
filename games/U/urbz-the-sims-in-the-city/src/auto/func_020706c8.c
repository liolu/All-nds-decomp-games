/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e0ac();                                /* extern */
s32 func_0206fd5c();                             /* extern */
s32 func_0207081c();                         /* extern */
M2C_UNK func_02070d34();                            /* extern */
s32 func_02071038();                             /* extern */
s32 func_02097b58();                         /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;
extern s32 data_027c0008;
extern M2C_UNK data_027c0070;

s32 func_020706c8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_02070d34();
    if (func_02071038(*((M2C_UNK *) ((s8 *) &data_027c0070 + (data_027c0004 * 0x8C)))) == 0) {
        temp_r0_3 = *((M2C_UNK *) ((s8 *) &data_027c0070 + (data_027c0004 * 0x8C)));
        if ((temp_r0_3 != 0x22) && (temp_r0_3 != 0x12)) {
            return temp_r0_3;
        }
    }
    temp_r0_2 = data_027c0008 & 0x860;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    if ((M2C_FIELD(&data_02141120, u8 *, 8) != 0) || (func_0204e0ac() != 2)) {
        if (M2C_FIELD(&data_02141d70, u16 *, 0xA) & 0x400) {
            return func_0207081c(0xD);
        }
        if (M2C_FIELD(&data_02141d70, u16 *, 0xA) & 0x800) {
            return func_0207081c(0xB);
        }
        temp_r0 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 4;
        if (temp_r0 != 0) {
            return func_0207081c(6);
        }
        return func_0206fd5c(temp_r0);
    }
    if (!(M2C_FIELD(&data_02141d70, u16 *, 0xA) & 0xC04) && (M2C_FIELD(&data_02141d70, u16 *, 0x52) == 0)) {
        return (s32) M2C_FIELD(&data_02141d70, u16 *, 0x52);
    }
    return func_02097b58(3);
}
