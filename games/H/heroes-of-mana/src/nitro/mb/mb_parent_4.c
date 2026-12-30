#include "m2c.h"

extern void *mbc;

void MBi_CommChangeParentStateCallbackOnly(s32 childAid, s32 state, s32 arg) {
    s32 (*stateCallback)(childAid, state, arg);

    stateCallback = M2C_FIELD(mbc, s32(**)(), 0x14E4);
    if (stateCallback == NULL) {
        return;
    }
    stateCallback(childAid, state, arg);
}
