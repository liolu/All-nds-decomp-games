/* compiler: dsi/1.1 */
#include "m2c.h"

extern u16 data_0207a164;

void func_02006614(s32 arg0) {
    data_0207a164 |= (u16) (1 << arg0);
}
