/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct PosEntry {
    u16 x;
    u16 y;
    u32 id;
} PosEntry;

extern void *OS_AllocFromHeap(s32, s32, s32);
extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 SetNowDownId_a(s32, s32, s32);
extern s32 SetNowDownId_i(s32, s32, s32);

s32 *MakeBlankPosWork(s32 x, s32 y) {
    s32 *result;
    PosEntry *queue;
    s32 px;
    s32 py;
    s32 dx;
    s32 dy;
    s32 n;
    u32 m;
    s32 idx;
    Unit *unit;
    s32 i;
    u8 *base;

    result = OS_AllocFromHeap(0, -1, 0x1e4);
    MIi_CpuClear16(0, result, 0x1e4);
    queue = OS_AllocFromHeap(0, -1, 0x3c8);
    MIi_CpuClear16(0, queue, 0x3c8);
    queue->x  = x;
    queue->y  = y;
    queue->id = SetNowDownId_i(x, y, SetNowDownId_a(x, y, -1));
    if (queue->id == 0) {
        queue->id = 0xfffffe;
    }
    n = 1;
    do {
        px  = queue->x;
        dx  = px - x + 5;
        py  = queue->y;
        dy  = py - y + 5;
        m   = queue->id & ~1;
        idx = dy * 11 + dx;
        if (result[idx + 1] == 0 && px + 1 < 0x28 && dx + 1 < 0xb) {
            base = gBattle->terrainGrid;
            if (m & *(u32 *) (base + ((u16 *) base)[py * 0x28 + px + 1])) {
                result[idx + 1] = 1;
                queue[n].x      = px + 1;
                queue[n].y      = py;
                queue[n].id     = SetNowDownId_i(px + 1, py, SetNowDownId_a(px + 1, py, queue->id));
                n++;
            }
        }
        if (result[idx - 1] == 0 && px - 1 >= 0 && dx - 1 >= 0) {
            base = gBattle->terrainGrid;
            if (m & *(u32 *) (base + ((u16 *) base)[py * 0x28 + px - 1])) {
                result[idx - 1] = 1;
                queue[n].x      = px - 1;
                queue[n].y      = py;
                queue[n].id     = SetNowDownId_i(px - 1, py, SetNowDownId_a(px - 1, py, queue->id));
                n++;
            }
        }
        if (result[(dy + 1) * 11 + dx] == 0 && py + 1 < 0x28 && dy + 1 < 0xb) {
            base = gBattle->terrainGrid;
            if (m & *(u32 *) (base + ((u16 *) base)[(py + 1) * 0x28 + px])) {
                result[(dy + 1) * 11 + dx] = 1;
                queue[n].x                 = px;
                queue[n].y                 = py + 1;
                queue[n].id                = SetNowDownId_i(px, py + 1, SetNowDownId_a(px, py + 1, queue->id));
                n++;
            }
        }
        if (result[(dy - 1) * 11 + dx] == 0 && py - 1 >= 0 && dy - 1 >= 0) {
            base = gBattle->terrainGrid;
            if (m & *(u32 *) (base + ((u16 *) base)[(py - 1) * 0x28 + px])) {
                result[(dy - 1) * 11 + dx] = 1;
                queue[n].x                 = px;
                queue[n].y                 = py - 1;
                queue[n].id                = SetNowDownId_i(px, py - 1, SetNowDownId_a(px, py - 1, queue->id));
                n++;
            }
        }
        if (n - 1 != 0) {
            MIi_CpuCopy16(queue + 1, queue, (n - 1) * 8);
        }
        n--;
        if (!((((m != 0xffffff) & ~1) == 0) && px == x && py == y)) {
            result[idx] = 2;
        }
    } while (n != 0);
    for (i = 0, unit = gUnits; i < 0x42; i++, unit++) {
        if (unit->active && unit->status != 0 && !unit->status->dead && !unit->isShip) {
            if (unit->cellX >= x - 5 && unit->cellY >= y - 5 && unit->cellX <= x + 5 && unit->cellY <= y + 5) {
                result[(unit->cellX - (x - 5)) + (unit->cellY - (y - 5)) * 11] = 0;
            }
            if (unit->destX >= x - 5 && unit->destY >= y - 5 && unit->destX <= x + 5 && unit->destY <= y + 5) {
                result[(unit->destX - (x - 5)) + (unit->destY - (y - 5)) * 11] = 0;
            }
        }
    }
    if (queue != 0) {
        OS_FreeToHeap(0, -1, queue);
    }
    return result;
}
