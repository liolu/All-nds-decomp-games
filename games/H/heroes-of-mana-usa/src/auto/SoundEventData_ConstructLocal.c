#include "m2c.h"

s32 SceneEventData_Construct();
extern M2C_UNK gSoundEventDataVtable;

s32 **SoundEventData_ConstructLocal(s32 **self) {
    SceneEventData_Construct();
    *self = &gSoundEventDataVtable;
    return self;
}
