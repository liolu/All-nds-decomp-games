#include "m2c.h"

s32 SceneEventData_Construct();
extern M2C_UNK gWaitEventDataVtable;

s32 **WaitEventData_ConstructLocal(s32 **self) {
    SceneEventData_Construct();
    *self = &gWaitEventDataVtable;
    return self;
}
