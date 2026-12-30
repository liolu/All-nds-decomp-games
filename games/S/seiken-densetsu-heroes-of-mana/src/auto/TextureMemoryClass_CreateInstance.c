#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 TextureMemory_Construct();

void TextureMemoryClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x40) == 0) {
        return;
    }
    TextureMemory_Construct();
}
