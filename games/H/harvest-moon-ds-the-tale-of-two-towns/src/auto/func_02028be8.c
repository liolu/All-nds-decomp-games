/* compiler: dsi/1.1 */
#include "m2c.h"

extern u16 data_02060288;

void func_02028be8(s32 arg0) {
    data_02060288 |= (u16) (1 << arg0);
}
