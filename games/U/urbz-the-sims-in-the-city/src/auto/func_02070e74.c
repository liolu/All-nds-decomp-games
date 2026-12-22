/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020783fc();                            /* extern */
extern M2C_UNK data_02141120;
extern s32 data_027c0004;
extern M2C_UNK data_027c007c;

void func_02070e74(void) {
    data_027c0004 ^= 1;
    if (M2C_FIELD(&data_02141120, u8 *, 8) != 0) {
        if (M2C_FIELD(&data_02141120, u8 *, 0xA) != 0) {
            M2C_FIELD(&data_02141120, u8 *, 0xA) = 0U;
        } else {
            M2C_FIELD(&data_02141120, u8 *, 8) = 0U;
            func_020783fc();
            *((M2C_UNK *) ((s8 *) &data_027c007c + (data_027c0004 * 0x8C))) = 0x7FFFFFFF;
        }
        M2C_FIELD(&data_02141120, s8 *, 9) = 0;
    }
    data_027c0004 ^= 1;
}
