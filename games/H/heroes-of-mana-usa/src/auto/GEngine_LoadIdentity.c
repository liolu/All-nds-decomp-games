#include "m2c.h"

void GEngine_LoadIdentity(void) {
    *(s32 *) 0x04000454 = 0;
}
