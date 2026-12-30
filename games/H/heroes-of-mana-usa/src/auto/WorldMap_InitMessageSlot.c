/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"

extern WorldMapMessageWindow sWorldMapMessageWindows[];
extern u8 *gMessage;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);

void WorldMap_InitMessageSlot(s32 textData, s32 textEnd, s16 color, s32 windowNo) {
    WorldMapMessageWindow *window = &sWorldMapMessageWindows[windowNo];

    window->active                                  = 1;
    window->waitingInput                            = 0;
    window->unk_8_4                                 = 0;
    window->noFrame                                 = 0;
    window->frameStyle                              = 0;
    window->frameShown                              = 0;
    window->scrolling                               = 0;
    window->keepText                                = 0;
    sWorldMapMessageWindows[windowNo].penLineSigned = sWorldMapMessageWindows[windowNo].penColumnSigned = 0;
    window->mode                                                                                        = 0;
    sWorldMapMessageWindows[windowNo].startXSigned                                                      = 0;
    sWorldMapMessageWindows[windowNo].penXSigned                                                        = 0;
    MIi_CpuClear16(0, sWorldMapMessageWindows[windowNo].tileBuffer = OS_AllocFromHeap(0, -1, 0x900), 0x900);
    sWorldMapMessageWindows[windowNo].unk_1C      = gMessage + 0x22c;
    sWorldMapMessageWindows[windowNo].textData    = textData;
    sWorldMapMessageWindows[windowNo].textCursor  = textData;
    sWorldMapMessageWindows[windowNo].textEnd     = textEnd;
    sWorldMapMessageWindows[windowNo].colorSigned = color;
    sWorldMapMessageWindows[windowNo].drawPtr     = sWorldMapMessageWindows[windowNo].tileBuffer;
}
