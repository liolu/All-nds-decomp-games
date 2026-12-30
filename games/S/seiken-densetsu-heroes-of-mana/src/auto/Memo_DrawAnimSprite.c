#include "m2c.h"

void Memo_DrawAnimSpriteAt();                         /* extern */

void Memo_DrawAnimSprite(s32 a0, s32 a1, s32 a2, s32 a3) {
    Memo_DrawAnimSpriteAt(a0, a1, a2, a3, *(volatile s32 *) 0x027FFC3C);
}
