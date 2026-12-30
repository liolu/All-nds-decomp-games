#include "m2c.h"

extern M2C_UNK gSceneEventDataVtable;

void SceneEventData_Construct(s32 **self) {
    *self = &gSceneEventDataVtable;
}
