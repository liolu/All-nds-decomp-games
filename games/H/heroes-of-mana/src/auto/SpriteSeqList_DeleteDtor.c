#include "m2c.h"

s32 MSL_OperatorDelete();

s32 SpriteSeqList_DeleteDtor(s32 list) {
    MSL_OperatorDelete();
    return list;
}
