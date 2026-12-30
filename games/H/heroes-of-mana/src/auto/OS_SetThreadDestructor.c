#include "m2c.h"

void OS_SetThreadDestructor(void *thread, s32 dtor) {
    M2C_FIELD(thread, s32 *, 0xB4) = dtor;
}
