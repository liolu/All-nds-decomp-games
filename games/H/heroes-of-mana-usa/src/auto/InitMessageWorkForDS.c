/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, void *, s32);
void *OS_AllocFromHeap(s32, s32, s32);
s32 ReadFontheaderAndHaba(s32, void *);
s32 SetUpStringReadHeaderPos();
extern MessageSystem *gMessage;

void InitMessageWorkForDS(void) {
    void *messageSystem;

    messageSystem = OS_AllocFromHeap(0, -1, 0x45C);
    gMessage      = messageSystem;
    MIi_CpuClear16(0, messageSystem, 0x45C);
    gMessage->win0Tilemap = OS_AllocFromHeap(0, -1, 0x800);
    MIi_CpuClear16(0, ((void *) gMessage->win0Tilemap), 0x800);
    gMessage->win1Tilemap = OS_AllocFromHeap(0, -1, 0x800);
    MIi_CpuClear16(0, ((void *) gMessage->win1Tilemap), 0x800);
    gMessage->unk_346_s16 = 0;
    ReadFontheaderAndHaba(0, ((u8 *) gMessage) + 0x1A8);
    ReadFontheaderAndHaba(1, ((u8 *) gMessage) + 0x1C8);
    ReadFontheaderAndHaba(2, ((u8 *) gMessage) + 0x1E8);
    SetUpStringReadHeaderPos();
}
