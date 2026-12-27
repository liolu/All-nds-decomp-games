/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02087d94(); /* extern */
extern void *data_ov000_0208ed5c;
extern M2C_UNK func_ov000_02085f00;

s32 func_ov000_02085ea4(s16 arg0) {
    void *temp_r5;

    temp_r5 = data_ov000_0208ed5c;
    if (M2C_FIELD(temp_r5, u8 *, 9) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r5, s32 *, 0) = func_ov000_02087d94(1, &func_ov000_02085f00, temp_r5, 0xC8);
    M2C_FIELD(temp_r5, s16 *, 4) = 0;
    M2C_FIELD(temp_r5, s16 *, 6) = arg0;
    M2C_FIELD(temp_r5, s8 *, 9)  = 1;
    return 1;
}
