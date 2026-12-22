#include "m2c.h"

M2C_UNK func_0202ac70();                     /* extern */
M2C_UNK func_0202c51c();                         /* extern */
M2C_UNK func_020e35cc();                            /* extern */
extern M2C_UNK data_02157830;

void func_0208fce8(void) {
    if (M2C_FIELD(&data_02157830, u8 *, 0) == 0) {
        return;
    }
    func_0202ac70(0);
    func_0202c51c(M2C_FIELD(&data_02157830, s32 *, 0x14));
    M2C_FIELD(&data_02157830, u8 *, 0) = 0U;
    if (M2C_FIELD(&data_02157830, s32 *, 0x14) == 0) {
        return;
    }
    func_020e35cc();
    M2C_FIELD(&data_02157830, s32 *, 0x14) = 0;
}
