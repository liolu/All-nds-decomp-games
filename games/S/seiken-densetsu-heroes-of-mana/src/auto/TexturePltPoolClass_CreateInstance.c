#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK TexturePltPool_Construct();                      /* extern */

void TexturePltPoolClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    TexturePltPool_Construct();
}
