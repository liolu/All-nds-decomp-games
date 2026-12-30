/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);

void DWCi_LSTlInsert(void **pos, void *node) {
    s32 hunt_t;
    hunt_t                       = OS_DisableIrqMask(1);
    M2C_FIELD(*pos, void **, 4)  = node;
    M2C_FIELD(node, void **, 0)  = (void *) *pos;
    M2C_FIELD(node, void ***, 4) = pos;
    *pos                         = node;
    OS_EnableIrqMask(hunt_t);
}
