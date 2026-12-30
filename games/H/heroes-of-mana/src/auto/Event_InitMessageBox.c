/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

extern EventMessageBox sEventMessageBoxes[];
extern u8 *gMessage;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);

void Event_InitMessageBox(s32 text, s32 textEnd, s16 color, s32 boxNo) {
    EventMessageBox *box = &sEventMessageBoxes[boxNo];

    box->active                             = 1;
    box->unk_8_3                            = 0;
    box->unk_8_4                            = 0;
    box->noFrame                            = 0;
    box->frameStyle                         = 0;
    box->frameShown                         = 0;
    box->unk_8_5                            = 0;
    box->keepText                           = 0;
    sEventMessageBoxes[boxNo].penLineSigned = sEventMessageBoxes[boxNo].penColumnSigned = 0;
    box->state                                                                          = 0;
    box->portraitId0                                                                    = 0x3FF;
    box->portraitId1                                                                    = 0x3FF;
    sEventMessageBoxes[boxNo].startXSigned                                              = 0;
    sEventMessageBoxes[boxNo].penXSigned                                                = 0;
    MIi_CpuClear16(0, sEventMessageBoxes[boxNo].tileBuffer = OS_AllocFromHeap(0, -1, 0x900), 0x900);
    sEventMessageBoxes[boxNo].unk_F4      = gMessage + 0x22c;
    sEventMessageBoxes[boxNo].textData    = text;
    sEventMessageBoxes[boxNo].textCursor  = text;
    sEventMessageBoxes[boxNo].textEnd     = textEnd;
    sEventMessageBoxes[boxNo].colorSigned = color;
    sEventMessageBoxes[boxNo].drawPtr     = sEventMessageBoxes[boxNo].tileBuffer;
}
