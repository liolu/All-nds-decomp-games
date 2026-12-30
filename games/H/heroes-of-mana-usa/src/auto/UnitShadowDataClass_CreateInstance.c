#include "m2c.h"

void *MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gUnitSelectorVtable;
extern M2C_UNK gUnitShadowChangeEventDataVtable;

void *UnitShadowDataClass_CreateInstance(void) {
    void *obj;

    obj = MSL_OperatorNew(0x20);
    if (obj != NULL) {
        SceneEventData_Construct();
        M2C_FIELD(obj, s32 **, 0)    = &gUnitShadowChangeEventDataVtable;
        M2C_FIELD(obj, s32 **, 0x10) = &gUnitSelectorVtable;
    }
    return obj;
}
