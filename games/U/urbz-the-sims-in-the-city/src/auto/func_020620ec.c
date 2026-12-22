/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e028();           /* extern */
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;
extern M2C_UNK data_027c00d4;

s32 func_020620ec(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 1;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0204e028(1, 0, *((M2C_UNK *) ((s8 *) &data_027c00d4 + (data_027c0004 * 0x8C))));
}
