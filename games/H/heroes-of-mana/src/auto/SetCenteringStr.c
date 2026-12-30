/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetOneLineDot(s32, s32, s32);
extern MessageSystem *gMessage;

void SetCenteringStr(s32 font, s32 str, s32 end, s32 screen) {
    void *base;
    s32 lineWidth;
    s32 bit;
    s32 window;
    s32 columns;
    s32 startX;

    base = (u8 *) gMessage;
    if (((MessageSystem *) base)->centering) {
        window    = screen * 0xD0;
        lineWidth = GetOneLineDot(str, end, font);
        window    = (u8 *) base + window;
        columns   = M2C_FIELD(window + ((MessageWindow *) window)->paneNo * sizeof(MessagePane), s16 *, 0x6C) -
                  (s32) M2C_FIELD(base, u16 *, 0x344);
        startX                        = (columns * 8) / 2 - lineWidth / 2;
        M2C_FIELD(base, u16 *, 0x344) = (u16) (startX / 8);
        gMessage->lineOffsetX         = (u16) (startX & 7);
    }
}
