#include "m2c.h"

M2C_UNK SaveSelect_CopySubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SaveSelect_ClearOamBuffer();                      /* extern */

void SaveSelect_ClearSubSprites(void) {
    SaveSelect_ClearOamBuffer();
    SaveSelect_CopySubOam(0, 0x400);
}
