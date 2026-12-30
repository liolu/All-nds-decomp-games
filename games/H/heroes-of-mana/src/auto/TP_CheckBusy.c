#include "m2c.h"
#include "system_state.h"

s32 TP_CheckBusy(s32 requestFlags) {
    return TPi_Work.errorFlags & requestFlags;
}
