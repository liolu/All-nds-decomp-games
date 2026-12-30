#include "m2c.h"

M2C_UNK Event_DrawSpeakerSprites(M2C_UNK);               /* extern */
M2C_UNK Event_CopyOamSub(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Event_ClearOam();                      /* extern */
extern M2C_UNK data_ov119_020f2238;

void Event_DrawSubSprites(void) {
    M2C_FIELD(&data_ov119_020f2238, s32 *, 4)   = 0x200;
    M2C_FIELD(&data_ov119_020f2238, s32 *, 0xC) = 1;
    Event_ClearOam();
    Event_DrawSpeakerSprites(1);
    Event_CopyOamSub(0, 0x400);
}
