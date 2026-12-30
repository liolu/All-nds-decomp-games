#include "m2c.h"
#include "ov004_class_state.h"

u8 BattleUnit_GetShadowEnabled(BattleUnit *self) {
    return self->shadowEnabled;
}
