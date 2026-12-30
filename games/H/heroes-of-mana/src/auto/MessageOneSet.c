/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuClear16(s32, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, s32);

extern MessageSystem *gMessage;

void MessageOneSet(void *start, void *end, s32 color, s32 screen) {
    u8 *base;
    s32 offset;
    u8 *frame;
    void *oldText;
    offset                                                        = screen * 0xD0;
    base                                                          = (u8 *) gMessage;
    ((MessageWindow *) (base + offset))->printing                 = 1;
    ((MessageWindow *) ((u8 *) gMessage + offset))->waitingKey    = 0;
    ((MessageWindow *) ((u8 *) gMessage + offset))->linesToScroll = 0;
    gMessage->stringDepth                                         = 0;
    gMessage->unk_33E                                             = 0;
    gMessage->lineOffsetX                                         = gMessage->unk_33E;
    *(void **) ((u8 *) gMessage + offset + 0xB8)                  = OS_AllocFromHeap(0, -1, 0x900);
    MIi_CpuClear16(0, *(void **) ((u8 *) gMessage + offset + 0xB8), 0x900);
    *(u8 **) ((u8 *) gMessage + gMessage->stringDepth * 16 + 0x34C) = (u8 *) gMessage + 0x22C;
    frame                                                           = (u8 *) gMessage + gMessage->stringDepth * 16;
    oldText                                                         = *(void **) (frame + 0x350);
    if (oldText != 0) {
        OS_FreeToHeap(0, -1, oldText);
        *(s32 *) ((u8 *) gMessage + gMessage->stringDepth * 16 + 0x350) = 0;
    }
    *(void **) ((u8 *) gMessage + gMessage->stringDepth * 16 + 0x350) = start;
    *(void **) ((u8 *) gMessage + gMessage->stringDepth * 16 + 0x354) = start;
    *(void **) ((u8 *) gMessage + gMessage->stringDepth * 16 + 0x358) = end;
    gMessage->textColor_s16                                           = color;
    gMessage->writePos                                                = *(void **) ((u8 *) gMessage + offset + 0xB8);
}
