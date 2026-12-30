#include "m2c.h"

s32 **MSL_OperatorNew(s32);
extern M2C_UNK gUnitShadowChangeEventVtable;

void UnitShadowChangeClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x18);
    if (obj != NULL) {
        *obj = &gUnitShadowChangeEventVtable;
    }
}
