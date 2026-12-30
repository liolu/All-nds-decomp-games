#include "m2c.h"
#include "ov115_state.h"

s32 Option_CopyMainOam(s32, s32);
s32 Option_ClearOamBuffer();
s32 Option_DrawAnimCell(s32, s32, s32, s32);
u32 Option_DrawListEdgeStrip(s32, s32, s32);
s32 Option_IsButtonPressed(s32);
s32 Option_CaptureScreenToObjVram();
s32 Option_DrawScrollbar(s32 *);
s32 Option_DrawPageHeader();
s32 Option_SetTextTileBase0x100(s32);
s32 Option_DrawEventList(u32);
extern M2C_UNK sOptionEventScrollbar;

extern OptionWork sOptionWork;

void Option_DrawEventPage(void) {
    u32 hasMore;

    sOptionWork.objTileMain = 1;
    Option_ClearOamBuffer();
    Option_DrawPageHeader();
    Option_DrawAnimCell(0xF4, 0x2C, Option_IsButtonPressed(0x2B) + 5, 0);
    Option_DrawAnimCell(0xF4, 0xB4, Option_IsButtonPressed(0x2C) + 7, 0);
    Option_DrawScrollbar(&sOptionEventScrollbar);
    hasMore = sOptionEventList.isScrolling;
    if (hasMore != 0) {
        Option_DrawListEdgeStrip(0, 0x10, 0);
        hasMore = Option_DrawListEdgeStrip(0, 0xA0, 0x100);
    }
    Option_DrawEventList(hasMore);
    Option_CopyMainOam(0, 0x400);
    if (sOptionWork.flag == 0) {
        return;
    }
    sOptionWork.flag = 0;
    Option_SetTextTileBase0x100(0);
    Option_CaptureScreenToObjVram();
}
