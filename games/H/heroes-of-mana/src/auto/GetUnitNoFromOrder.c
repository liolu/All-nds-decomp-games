/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK GetUnitNoFromConsider(s32, s32);              /* extern */

void GetUnitNoFromOrder(void *arg0) {

    GetUnitNoFromConsider(arg0, arg0 + 0xD0);
}
