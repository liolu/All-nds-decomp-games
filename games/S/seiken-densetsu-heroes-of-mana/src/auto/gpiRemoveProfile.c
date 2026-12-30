#include "m2c.h"

s32 TableRemove(s32);

void gpiRemoveProfile(void **connection) {
    TableRemove(M2C_FIELD(*connection, s32 *, 0x428));
}
