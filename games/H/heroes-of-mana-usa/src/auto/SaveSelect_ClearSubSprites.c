#include "m2c.h"

M2C_UNK SaveSelect_TransferSubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SaveSelect_ResetOamBuffer();                      /* extern */

void SaveSelect_ClearSubSprites(void) {
    SaveSelect_ResetOamBuffer();
    SaveSelect_TransferSubOam(0, 0x400);
}
