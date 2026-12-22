/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020179cc();                       /* extern */
M2C_UNK func_02017c18();                   /* extern */
void *func_02017c64();                     /* extern */
extern M2C_UNK data_0205adf4;

s32 func_02017d30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    if (func_020179cc(&data_0205adf4) != 0) {
        return 0;
    }
    temp_r0                        = func_02017c64(&data_0205adf4);
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg3;
    func_02017c18(&data_0205adf4);
    M2C_FIELD(&data_0205adf4, s32 *, 0x10) = (s32) (M2C_FIELD(&data_0205adf4, s32 *, 0x10) + M2C_FIELD(temp_r0, s32 *, 0xC));
    return 1;
}
