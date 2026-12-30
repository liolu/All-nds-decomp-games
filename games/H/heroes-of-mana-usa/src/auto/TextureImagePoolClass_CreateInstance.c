#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK TextureImagePool_Construct();                      /* extern */

void TextureImagePoolClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    TextureImagePool_Construct();
}
