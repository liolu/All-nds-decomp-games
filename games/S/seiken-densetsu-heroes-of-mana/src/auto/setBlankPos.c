/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u8 *GetCanIsThereBoard(s32);
void SetTableUnitThere(Unit *, u8 *);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);
void *GetKisekiTable(s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);

s32 setBlankPos(Unit *unit, s32 *cellX, s32 *cellY, s32 destX, s32 destY) {
    s32 x;
    s32 y;
    s32 dir;
    s32 stepsLeft;
    s32 legLength;
    void *route;
    s32 nowDownId;
    s32 attempts;
    u8 *board;
    s32 downId;
    x         = *cellX;
    y         = *cellY;
    stepsLeft = 1;
    legLength = stepsLeft;
    route     = NULL;
    attempts  = 25;
    dir       = 6;
    board     = GetCanIsThereBoard(unit->collisionType);
    if (!unit->ignoreCollision && !unit->forcedMove) {
        SetTableUnitThere(unit, board);
    }
    nowDownId = -1;
    do {
        if (x >= 0 && x < 0x28 && y >= 0 && y < 0x28 && board[y * 0x28 + x] == 0) {
            if (destX >= 0) {
                downId                 = SetNowDownId_a(x, y, nowDownId);
                downId                 = SetNowDownId_i(x, y, downId);
                unit->startCellX       = x;
                unit->startCellY       = y;
                gBattle->skipObjBitMap = 1;
                route                  = GetKisekiTable(unit->collisionType, x, y, destX, destY, downId);
            }
            if (route != NULL || destX < 0) {
                if (route != NULL) {
                    OS_FreeToHeap(0, -1, route);
                }
                *cellX = x;
                *cellY = y;
                if (board != NULL) {
                    OS_FreeToHeap(0, -1, board);
                }
                return 1;
            }
        }
        switch (dir) {
            case 6:
                if (stepsLeft != 0) {
                    stepsLeft--;
                }
                x--;
                if (stepsLeft == 0) {
                    dir       = 4;
                    stepsLeft = legLength;
                }
                break;
            case 4:
                y++;
                if (stepsLeft != 0) {
                    stepsLeft--;
                }
                if (stepsLeft == 0) {
                    legLength++;
                    dir       = 2;
                    stepsLeft = legLength;
                }
                break;
            case 2:
                if (stepsLeft != 0) {
                    stepsLeft--;
                }
                x++;
                if (stepsLeft == 0) {
                    dir       = 0;
                    stepsLeft = legLength;
                }
                break;
            case 0:
                if (stepsLeft != 0) {
                    stepsLeft--;
                }
                y--;
                if (stepsLeft == 0) {
                    legLength++;
                    dir       = 6;
                    stepsLeft = legLength;
                }
                break;
        }
    } while (--attempts > 0);
    if (board != NULL) {
        OS_FreeToHeap(0, -1, board);
    }
    return 0;
}
