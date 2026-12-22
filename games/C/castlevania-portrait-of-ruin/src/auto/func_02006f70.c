/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_02006f70(s8 arg0) {
    M2C_FIELD(data_020ca580, s8 *, 0x6260) = 1;
    M2C_FIELD(data_020ca580, s8 *, 0x6261) = arg0;
}
