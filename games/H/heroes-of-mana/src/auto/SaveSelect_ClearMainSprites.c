#include "m2c.h"

M2C_UNK SaveSelect_TransferMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SaveSelect_ResetOamBuffer();                      /* extern */

void SaveSelect_ClearMainSprites(void) {
    SaveSelect_ResetOamBuffer();
    SaveSelect_TransferMainOam(0, 0x400);
}
