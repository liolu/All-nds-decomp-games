#include "m2c.h"

M2C_UNK func_02084f60();           /* extern */
extern M2C_UNK data_02101a58;

void func_02096bd4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 4) {
        return;
    }
    func_02084f60(&data_02101a58, arg0 + 0x6C);
    func_02084f60(&data_02101a58, arg0 + 0x90);
    M2C_FIELD(arg0, s16 *, 0xC) = 5;
}
