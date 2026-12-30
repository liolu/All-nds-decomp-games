#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 GEngine_Construct();

void GEngineClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x14) == 0) {
        return;
    }
    GEngine_Construct();
}
