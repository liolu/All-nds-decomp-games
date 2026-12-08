/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 data_0213b6e0;

void func_01ffc12c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) (data_0213b6e0 + arg1);
}
