#include "m2c.h"

s32 strzcpy(s32, s32, s32);

void gpiSetErrorString(s32 *connection, s32 errorString) {
    strzcpy(*connection, errorString, 0x100);
}
