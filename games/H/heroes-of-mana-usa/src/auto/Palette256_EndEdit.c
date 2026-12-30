#include "m2c.h"

void Palette256_EndEdit(void **arg0) {
    (*(void (**)(void *))(*(u8 **) arg0 + 0x10))(arg0);
}
