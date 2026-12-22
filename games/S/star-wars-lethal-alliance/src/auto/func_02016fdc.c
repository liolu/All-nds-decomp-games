#include "m2c.h"

u8 func_02016fdc(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x434), u8 *, 4) != 0) {
        return 0U;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E4), u8 *, 4);
}
