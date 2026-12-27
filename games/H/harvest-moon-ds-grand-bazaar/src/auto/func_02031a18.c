#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
M2C_UNK func_02131548();                         /* extern */
extern M2C_UNK data_02257364;

void func_02031a18(void) {
    if (M2C_FIELD(&data_02257364, s32 *, 0) == 0) {
        return;
    }
    func_02131548(M2C_FIELD(&data_02257364, s32 *, 0xC));
    func_0200a82c(M2C_FIELD(&data_02257364, s32 *, 4));
    M2C_FIELD(&data_02257364, s32 *, 0) = 0;
    M2C_FIELD(&data_02257364, s32 *, 8) = 0;
}
