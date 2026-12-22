#include "m2c.h"

u16 func_02002fa0(void) {
    u16 temp_r0;

    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    return temp_r0;
}
