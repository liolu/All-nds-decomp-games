#include "m2c.h"

M2C_UNK func_02084f60();           /* extern */
extern M2C_UNK data_02101a58;

void func_02058c58(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x134) != 3) {
        return;
    }
    func_02084f60(&data_02101a58, arg0 + 0x138);
    M2C_FIELD(arg0, s32 *, 0x134) = 4;
}
