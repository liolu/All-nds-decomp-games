#include "m2c.h"

void GEngine_PopMatrix(void) {
    *(s32 *) 0x04000448 = 1;
}
