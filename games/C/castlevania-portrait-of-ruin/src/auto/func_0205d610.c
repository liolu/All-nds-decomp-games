/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s16 data_021c0520;
extern M2C_UNK data_021c057c;

s32 func_0205d610(void) {
    s32 temp_r0;

    if ((s32) data_021c0520 >= 0) {
        temp_r0 = *((M2C_UNK *) ((s8 *) &data_021c057c + (data_021c0520 * 4)));
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
