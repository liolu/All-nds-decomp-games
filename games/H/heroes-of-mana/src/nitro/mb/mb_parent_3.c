#include "m2c.h"

s32 MBi_CommChangeParentStateCallbackOnly(s32, s32, s32);

s32 IsChildAidValid();

extern s32 mbc;

void MBi_CommChangeParentState(s32 childAid, s32 state, s32 arg) {
    if (IsChildAidValid() != 0) {
        M2C_FIELD((mbc + ((childAid - 1) * 4)), s32 *, 0x14E8) = state;
    }
    MBi_CommChangeParentStateCallbackOnly(childAid, state, arg);
}
