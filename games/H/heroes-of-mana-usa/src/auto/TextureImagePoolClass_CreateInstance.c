#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 TextureImagePool_Construct();

void TextureImagePoolClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    TextureImagePool_Construct();
}
