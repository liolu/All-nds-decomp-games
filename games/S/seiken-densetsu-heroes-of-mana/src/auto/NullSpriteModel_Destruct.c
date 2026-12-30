#include "m2c.h"

s32 SpriteModel_DestructBase();

s32 NullSpriteModel_Destruct(s32 self) {
    SpriteModel_DestructBase();
    return self;
}
