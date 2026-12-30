/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
u8 *GetCanIsThereBoard(u32);
void OS_FreeToHeap(u32, s32, void *);
s32 objSetDistance(void *, s32, s32);
s32 GetKisekiTable(u32, s32, s32, s32, s32, s32);

s32 GetCanMoveDisPos(Unit *unit, s32 *px, s32 *py, s32 *out, u32 mode) {
    s32 result;
    u8 *board;
    s32 y0;
    Unit *buf;
    s32 dir;
    s32 step;
    s32 rad;
    s32 dx;
    s32 dy;
    s32 flag;
    s32 x0;
    s32 x;
    s32 y;

    result = 0;
    x0     = *px;
    y0     = *py;
    *out   = result;
    buf    = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuCopy16(unit, buf, 0x110);
    dir                    = 0;
    step                   = 0;
    rad                    = 1;
    dx                     = 0;
    gBattle->skipObjBitMap = 1;
    dy                     = 0;
    flag                   = 0;
    board                  = GetCanIsThereBoard(unit->collisionType);
    if (board[buf->cellY * 0x28 + buf->cellX] != 0) {
        if (board != 0) {
            OS_FreeToHeap(0, -1, board);
        }
        if (buf != 0) {
            OS_FreeToHeap(0, -1, buf);
        }
        return 0;
    }
    do {
        if ((x = x0 + dx) >= 0 && x < 0x28 && (y = y0 + dy) >= 0 && y < 0x28 && (board + x0)[y * 0x28 + dx] == 0 &&
            (flag == 0 || (flag == 1 && ((s32 *) gBattle->moveGrid + x0)[y * 0x28 + dx] != 0xffffff))) {
            gBattle->skipObjBitMap = 1;
            *px                    = x;
            *py                    = y;
            if (mode != 0) {
                if (objSetDistance(unit, x, y) == 1) {
                    result = unit->route;
                    *out   = unit->routeLength;
                    break;
                }
            } else {
                result = GetKisekiTable(buf->collisionType, buf->cellX, buf->cellY, x, y, buf->cellLevelMask);
                *out   = gBattle->pathNodeCount2;
                if (result != 0) {
                    break;
                }
            }
            flag = 1;
        }
        switch (dir) {
            case 0:
                dx = step - rad;
                dy = -step;
                break;
            case 1:
                dx = step;
                dy = step - rad;
                break;
            case 2:
                dx = rad - step;
                dy = step;
                break;
            case 3:
                dx = -step;
                dy = rad - step;
                break;
        }
        if (++step >= rad) {
            step = 0;
            if (++dir >= 4) {
                dir = step;
                rad++;
                if (rad > 0x14) {
                    break;
                }
            }
        }
    } while (1);
    if (board != 0) {
        OS_FreeToHeap(0, -1, board);
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return result;
}
