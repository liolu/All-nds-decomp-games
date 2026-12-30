#include "m2c.h"
#include "ov115_state.h"

void Option_SetSaveWaitCallback(s32 callback) {
    sOptionBackup.waitCallback = callback;
}
