#include "m2c.h"

u16 OS_ReadOwnerOfLockWord(void *lockWord) {
    return M2C_FIELD(lockWord, u16 *, 4);
}
