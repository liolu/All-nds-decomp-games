#include "m2c.h"
#include "ov004_class_state.h"

u8 SpriteModel_IsTranslucent(SpriteModel *self) {
    return self->translucent;
}
