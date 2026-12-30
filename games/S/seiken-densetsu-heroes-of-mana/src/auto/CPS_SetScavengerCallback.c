#include "m2c.h"

extern s32 sScavengerCallback;

void CPS_SetScavengerCallback(s32 callback) {
    sScavengerCallback = callback;
}
