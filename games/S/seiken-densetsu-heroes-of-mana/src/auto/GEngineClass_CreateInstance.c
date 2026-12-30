#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK GEngine_Construct();                      /* extern */

void GEngineClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x14) == 0) {
        return;
    }
    GEngine_Construct();
}
