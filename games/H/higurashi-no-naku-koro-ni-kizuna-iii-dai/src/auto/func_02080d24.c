#include "m2c.h"

extern u16 data_02111958;

void func_02080d24(void) {
    data_02111958 |= 0x100;
    data_02111958 &= ~0x200;
}
