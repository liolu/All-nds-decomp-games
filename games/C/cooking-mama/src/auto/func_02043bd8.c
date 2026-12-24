/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s16 data_020b8562[];
extern s16 data_020b8564[];
extern s32 data_0210e7d4;
s32 func_02043bd8(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_lr;
    temp_r2_2 = arg0 - data_020b8562[data_0210e7d4 * 5];
    if (((s32) (((arg1 - data_020b8564[data_0210e7d4 * 5]) * (arg1 - data_020b8564[data_0210e7d4 * 5])) +
                (temp_r2_2 * temp_r2_2))) < 0x1000) {
        return (s32) 1;
    }
    return (s32) 0;
}
