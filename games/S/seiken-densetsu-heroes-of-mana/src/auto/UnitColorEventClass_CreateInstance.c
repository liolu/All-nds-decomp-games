#include "m2c.h"

s32 **MSL_OperatorNew(s32);
extern M2C_UNK gUnitColorEventVtable;

void UnitColorEventClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x24);
    if (obj != NULL) {
        *obj = &gUnitColorEventVtable;
    }
}
