#include "m2c.h"

u16 OS_ReadOwnerOfLockWord(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 4);
}
