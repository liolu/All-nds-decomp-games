/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 GetUnitNoFromConsider(s32, s32);

void GetUnitNoFromOrder(void *order) {

    GetUnitNoFromConsider(order, order + 0xD0);
}
