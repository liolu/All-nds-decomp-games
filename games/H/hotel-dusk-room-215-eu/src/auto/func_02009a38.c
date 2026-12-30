#include "m2c.h"

u16 func_02009a38(void *arg0) {
    return (u16) (0xFF - M2C_FIELD(arg0, u16 *, 8));
}
