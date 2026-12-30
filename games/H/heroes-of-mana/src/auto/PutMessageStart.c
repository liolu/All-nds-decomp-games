/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;
extern void deleteComObjByComnoOther(void *, s32, s32);
extern void SetPaletteDataToVram(u8 *, s32);
extern void CloseNowInputScMode(void);
extern void InitMessageScreenForDS(s32);
extern s32 getMessString(s32, s32, s32 *);
extern void MessageOneSet(s32, s32, s32, s32);

void PutMessageStart(s32 screen, s32 fileNo, s32 messageNo) {
    s32 length;
    s32 text;
    deleteComObjByComnoOther(&gBattle->icons, 0xffb0, screen);
    SetPaletteDataToVram(gMessage->windows[screen].paletteVram + gMessage->windows[screen].textPalette * 0x20, 0);
    CloseNowInputScMode();
    InitMessageScreenForDS(screen);
    if (*(s32 *) gMessage->windows[screen].pad_48 != 0) {
        gMessage->windows[screen].panes[0].mode   = 0;
        gMessage->windows[screen].panes[1].mode   = 0;
        *(s32 *) gMessage->windows[screen].pad_48 = 0;
    }
    gMessage->windows[screen].unk_B4   = 0;
    gMessage->windows[screen].unk_44_0 = 0;
    gMessage->windows[screen].faceSide = 0;
    gMessage->cursorColumn             = 0;
    *(u16 *) &gMessage->textFlags &= ~8;
    text = getMessString(fileNo, messageNo, &length);
    MessageOneSet(text, text + length, 1, screen);
}
