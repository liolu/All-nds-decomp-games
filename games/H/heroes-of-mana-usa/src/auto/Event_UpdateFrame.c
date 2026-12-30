#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Event_StreamScrollingBg(M2C_UNK, s32, s32);     /* extern */
M2C_UNK Event_SleepIfLidClosed();                      /* extern */
M2C_UNK Event_StepRandom();                      /* extern */
M2C_UNK Event_UploadPalettes();                      /* extern */
M2C_UNK Event_FrameHookStub();                      /* extern */
M2C_UNK Event_DrawMainSprites();                      /* extern */
M2C_UNK Event_DrawSubSprites();                      /* extern */
M2C_UNK Event_UpdateMessageBox(M2C_UNK);               /* extern */
M2C_UNK Event_UpdateScriptObjects();                      /* extern */
M2C_UNK Event_UpdateAllPaletteEffects();                      /* extern */
M2C_UNK Event_UpdateShakes();                      /* extern */
u32 Event_UpdateBgScrolls();                          /* extern */
extern M2C_UNK data_ov119_020f1e40;
extern M2C_UNK data_ov119_020f1e78;
extern M2C_UNK data_ov119_020f2238;

u32 Event_UpdateFrame(void) {
    s32 var_r10;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;

    VBlankIntrWaitInGame();
    Event_UploadPalettes();
    Event_FrameHookStub();
    if ((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 2) {
        var_r10 = 2;
    } else {
        var_r10 = 1;
    }
    temp_r0_2 = (u32) (M2C_FIELD(&data_ov119_020f2238, s32 *, 0x34) << 0xD) >> 0x1F;
    if (temp_r0_2 != 0) {
        var_r10 = 1;
    }
    var_r9 = 0;
    if (var_r10 <= var_r9) {
        return temp_r0_2;
    }
    do {
        Event_StreamScrollingBg(0, M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x14) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x14),
                                M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x18) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x18));
        Event_StreamScrollingBg(1, M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x38) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x30),
                                M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x3C) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x34));
        Event_StepRandom();
        Event_SleepIfLidClosed();
        Event_DrawMainSprites();
        Event_DrawSubSprites();
        Event_UpdateScriptObjects();
        Event_UpdateMessageBox(0);
        Event_UpdateMessageBox(1);
        Event_UpdateAllPaletteEffects();
        Event_UpdateShakes();
        temp_r0 = Event_UpdateBgScrolls();
        var_r9 += 1;
    } while (var_r9 < var_r10);
    return temp_r0;
}
