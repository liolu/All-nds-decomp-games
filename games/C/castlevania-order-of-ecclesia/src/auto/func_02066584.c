#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

u8 func_02066584(void) {
    func_0206a48c();
    if (data_02151434 != NULL) {
        return M2C_FIELD(data_02151434, u8 *, 0x4B);
    }
    return 0xFFU;
}
