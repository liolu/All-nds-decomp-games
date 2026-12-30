#include "m2c.h"
#include "ov004_class_state.h"

void TextureMemory_SetDeferred(TextureMemory *self, s8 deferred) {
    self->deferred = deferred;
}
