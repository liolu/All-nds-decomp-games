#include "m2c.h"

extern void *data_020f077c;

u16 func_020397bc(void) {
    return M2C_FIELD(data_020f077c, u16 *, 0x12);
}
