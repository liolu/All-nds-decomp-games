#include "m2c.h"

u8 *func_02080574(u8 **arg0, u8 *arg1) {
    u8 *temp_r1;

    *arg1   = **arg0;
    temp_r1 = *arg0 + 1;
    *arg0   = temp_r1;
    return temp_r1;
}
