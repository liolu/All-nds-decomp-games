#include "m2c.h"

void GEngine_PushMatrix(void) {
    *(s32 *) 0x04000444 = 0;
}
