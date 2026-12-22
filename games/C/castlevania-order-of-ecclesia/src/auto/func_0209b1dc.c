#include "m2c.h"

extern u16 data_02159a30;

void func_0209b1dc(void *arg0, s16 *arg1) {
    *arg1 = M2C_FIELD(arg0, s16 *, 6);
    data_02159a30 &= ~M2C_FIELD(arg0, u16 *, 2);
}
