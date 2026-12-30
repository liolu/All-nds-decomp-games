#include "m2c.h"

M2C_UNK SaveSelect_CopyMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SaveSelect_ClearOamBuffer();                      /* extern */

void SaveSelect_ClearMainSprites(void) {
    SaveSelect_ClearOamBuffer();
    SaveSelect_CopyMainOam(0, 0x400);
}
