/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208a444();              /* extern */
M2C_UNK func_0208a45c();              /* extern */
extern M2C_UNK data_021c22a0;

s32 func_02062fec(void) {
    s32 temp_r0;

    temp_r0 = func_0208a444(&data_021c22a0, 0);
    if (temp_r0 != 0) {
        func_0208a45c(&data_021c22a0, temp_r0);
    }
    return temp_r0;
}
