#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gSoundEventDataVtable;

s32 **SoundEventDataClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x1C);
    if (obj != NULL) {
        SceneEventData_Construct();
        *obj = &gSoundEventDataVtable;
    }
    return obj;
}
