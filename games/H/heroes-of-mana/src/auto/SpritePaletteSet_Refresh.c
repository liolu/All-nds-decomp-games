#include "m2c.h"

void SpritePaletteSet_Refresh(void **set) {
    (*(void (**)(void *))(*(u8 **) set + 8))(set);
}
