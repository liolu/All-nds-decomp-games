/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02020bdc(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s8 *, 3) = (s8) (M2C_FIELD(arg1, s8 *, 3) - M2C_FIELD(arg2, s8 *, 3));
    M2C_FIELD(arg0, s8 *, 0) = (s8) (M2C_FIELD(arg1, s8 *, 0) - M2C_FIELD(arg2, s8 *, 0));
    M2C_FIELD(arg0, s8 *, 1) = (s8) (M2C_FIELD(arg1, s8 *, 1) - M2C_FIELD(arg2, s8 *, 1));
    M2C_FIELD(arg0, s8 *, 2) = (s8) (M2C_FIELD(arg1, s8 *, 2) - M2C_FIELD(arg2, s8 *, 2));
}
