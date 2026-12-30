#include "m2c.h"

void Palette16_EndEdit(void **self) {
    (*(void (**)(void *))(*(u8 **) self + 0x10))(self);
}
