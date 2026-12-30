#include "m2c.h"

s32 Memo_FreeMonsterSprite();
s32 Memo_FreeCharacterPortrait();

void Memo_FreeAnimData(void) {
    Memo_FreeCharacterPortrait();
    Memo_FreeMonsterSprite();
}
