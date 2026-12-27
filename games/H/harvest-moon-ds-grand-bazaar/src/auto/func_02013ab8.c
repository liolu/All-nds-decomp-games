#include "m2c.h"

void *func_0202c06c();                              /* extern */
extern M2C_UNK data_02157d60;

u8 func_02013ab8(u32 arg0) {
    if (arg0 >= 0xA2U) {
        return M2C_FIELD(&data_02157d60, u8 *, 0x83);
    }
    return M2C_FIELD(func_0202c06c(), u8 *, 4);
}
