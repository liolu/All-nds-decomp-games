#include "m2c.h"

M2C_UNK func_02084f60();           /* extern */
extern M2C_UNK data_02101a58;

void func_02097288(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xE) != 3) {
        return;
    }
    func_02084f60(&data_02101a58, arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0xE) = 4U;
}
