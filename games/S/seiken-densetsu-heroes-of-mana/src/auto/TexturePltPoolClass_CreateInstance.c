#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 TexturePltPool_Construct();

void TexturePltPoolClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    TexturePltPool_Construct();
}
