/* compiler: dsi/1.1p1 */
#include "m2c.h"

s8 func_02076de4();                          /* extern */
extern M2C_UNK data_021196d4;

s32 func_0208b650(void) {
    s8 temp_r0;

    temp_r0                             = func_02076de4(0);
    M2C_FIELD(&data_021196d4, s32 *, 4) = 1;
    M2C_FIELD(&data_021196d4, s8 *, 8)  = temp_r0;
    return 1;
}
