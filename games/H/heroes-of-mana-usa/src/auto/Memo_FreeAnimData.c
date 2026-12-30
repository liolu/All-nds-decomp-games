#include "m2c.h"

M2C_UNK Memo_FreeMonsterSprite();                      /* extern */
M2C_UNK Memo_FreeCharacterPortrait();                      /* extern */

void Memo_FreeAnimData(void) {
    Memo_FreeCharacterPortrait();
    Memo_FreeMonsterSprite();
}
