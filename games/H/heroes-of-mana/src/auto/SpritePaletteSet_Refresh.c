#include "m2c.h"

void SpritePaletteSet_Refresh(void **arg0) {
    (*(void (**)(void *))(*(u8 **) arg0 + 8))(arg0);
}
