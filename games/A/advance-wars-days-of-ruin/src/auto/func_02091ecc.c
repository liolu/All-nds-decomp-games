#include "m2c.h"

extern void **data_027e0058;

u16 func_02091ecc(u16 arg0) {
    if (arg0 != 5) {
        return arg0;
    }
    return M2C_FIELD(*data_027e0058, u16 *, 0x52A4);
}
