#include "m2c.h"

M2C_UNK func_0200de84();             /* extern */
extern void *data_020a7de0;

u16 func_02010610(void) {
    func_0200de84(data_020a7de0 + 8, 2);
    return M2C_FIELD(data_020a7de0, u16 *, 8);
}
