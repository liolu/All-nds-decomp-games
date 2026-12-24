/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02002254();
extern M2C_UNK data_020c833c;
extern s32 data_020d61a8;
extern s32 data_020d61ac;

void func_02004844(void) {
    s32 temp_r0;

    temp_r0       = func_02002254();
    data_020d61ac = temp_r0;
    data_020d61a8 = *((u16 *) ((s8 *) &data_020c833c + ((temp_r0 >> 4) * 2))) << 0xC;
}
