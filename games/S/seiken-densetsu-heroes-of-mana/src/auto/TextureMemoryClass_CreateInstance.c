#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK TextureMemory_Construct();                      /* extern */

void TextureMemoryClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x40) == 0) {
        return;
    }
    TextureMemory_Construct();
}
