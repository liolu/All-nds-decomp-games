/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"
extern MessageSystem *gMessage;
void DeleteNameByNoAnimeObjByID(s32, s32, s32);
s32 GetNowUnitKazu(void *);
void *getNameString(s32, s32, s32 *);
void PutStringByObj(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void PutNowCanMakeUnitKazu(void) {
    s32 len;
    void *name;
    u32 t;
    DeleteNameByNoAnimeObjByID(1, 0, 2);
    t                      = gShipScreen->cnt + 2;
    gMessage->unitCount    = GetNowUnitKazu(((u8 *) gGameData->nations) + gShipScreen->nation * 0x2d0);
    gMessage->maxUnitCount = 0x19;
    name                   = getNameString(7, 0x1b, &len);
    gMessage->useFontB     = 1;
    PutStringByObj(name, (s32) name + len, (u16) t, 0xa0, 0, 1, 0, 0, 0, 1, 2);
    if (name != 0) {
        OS_FreeToHeap(0, -1, name);
    }
    gMessage->useFontB = 0;
}
