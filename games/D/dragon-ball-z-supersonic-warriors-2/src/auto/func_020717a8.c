#include "m2c.h"

extern void *data_020d6718;

u16 func_020717a8(void) {
    if (data_020d6718 == NULL) {
        return 0U;
    }
    return M2C_FIELD(data_020d6718, u16 *, 0x10);
}
