#include "m2c.h"
#include "ov119_state.h"
extern EventMessageBox sEventMessageBoxes[];
extern s32 data_ov119_020f2278[];
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2_GetBG0ScrPtr();
s32 G2S_GetBG0ScrPtr();
s32 Event_DrawMessageFrame(s32 boxNo) {
    EventMessageBox *e = &sEventMessageBoxes[boxNo];
    if (e->frameShown != 0) {
        return 1;
    }
    if (e->noFrame == 0) {
        if (boxNo == 0) {
            MIi_CpuCopy16(data_ov119_020f2278[e->frameStyle], G2_GetBG0ScrPtr(), 0x400);
        } else {
            MIi_CpuCopy16(data_ov119_020f2278[e->frameStyle], G2S_GetBG0ScrPtr(), 0x400);
        }
    }
    e->frameShown = 1;
    return 1;
}
