#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 SpriteModel_DestructBase();

s32 NullSpriteModel_DeleteDtor(s32 self) {
    SpriteModel_DestructBase();
    MSL_OperatorDelete(self);
    return self;
}
