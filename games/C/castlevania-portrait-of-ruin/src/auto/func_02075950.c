/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02075950(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x21)  = 8;
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
}
