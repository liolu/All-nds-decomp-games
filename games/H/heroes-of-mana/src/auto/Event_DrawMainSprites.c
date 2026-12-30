#include "m2c.h"

M2C_UNK Event_DrawSpeakerSprites(M2C_UNK);               /* extern */
M2C_UNK Event_DrawStagedPortraits();                      /* extern */
M2C_UNK Event_CopyOamMain(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Event_ClearOam();                      /* extern */
extern M2C_UNK data_ov119_020f2258;

void Event_DrawMainSprites(void) {
    M2C_FIELD(&data_ov119_020f2258, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov119_020f2258, s32 *, 8) = 1;
    Event_ClearOam();
    Event_DrawSpeakerSprites(0);
    Event_DrawStagedPortraits();
    Event_CopyOamMain(0, 0x400);
}
