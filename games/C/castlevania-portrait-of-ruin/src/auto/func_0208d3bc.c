/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02095f68();        /* extern */
extern M2C_UNK data_021c5370;
extern M2C_UNK data_021c53bc;
extern M2C_UNK data_021c5470;

M2C_UNK *func_0208d3bc(void) {
    if (!(M2C_FIELD(&data_021c5370, s32 *, 0xFC) & 8)) {
        func_02095f68(&data_021c53bc, &data_021c5470);
        M2C_FIELD(&data_021c5370, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_021c5370, s32 *, 0xFC) | 8);
    }
    return &data_021c5470;
}
