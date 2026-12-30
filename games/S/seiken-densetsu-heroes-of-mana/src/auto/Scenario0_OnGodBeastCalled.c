#include "m2c.h"

extern void *data_ov000_0204d468;

void Scenario0_OnGodBeastCalled(void) {
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x48) = 1;
}
