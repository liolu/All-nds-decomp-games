#include "m2c.h"

extern s32 sSslHandshakePriority;

void CPS_SetSslHandshakePriority(s32 priority) {
    sSslHandshakePriority = priority;
}
