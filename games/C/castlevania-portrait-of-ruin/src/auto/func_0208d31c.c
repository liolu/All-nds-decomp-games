/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208d35c();                         /* extern */
extern M2C_UNK data_021c5370;
extern M2C_UNK data_021c54a0;

M2C_UNK *func_0208d31c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_021c5370, s32 *, 0xFC) & 0x80;
    if (temp_r0 == 0) {
        func_0208d35c(temp_r0);
        M2C_FIELD(&data_021c5370, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_021c5370, s32 *, 0xFC) | 0x80);
    }
    return &data_021c54a0;
}
