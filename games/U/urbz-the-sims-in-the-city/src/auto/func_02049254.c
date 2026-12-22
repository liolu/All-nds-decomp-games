/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020180fc(); /* extern */
s32 func_02048df8();                         /* extern */
extern M2C_UNK data_02141d70;
extern u16 data_02148f90;
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

s32 func_02049254(void) {
    s32 temp_r0;

    temp_r0 = (data_02148f90 | M2C_FIELD(&data_02141d70, u16 *, 0xA)) & 0x2FFF;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) = 3;
    func_020180fc(0, 0, 9, 0x20, 6, 0);
    func_02048df8(1);
    func_02048df8(2);
    return func_02048df8(3);
}
