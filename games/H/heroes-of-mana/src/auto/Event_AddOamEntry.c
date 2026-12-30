/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 lo : 3;
    u32 n : 8;
    u32 hi : 21;
} OamCnt;

typedef struct {
    u8 pad[0x34];
    OamCnt cnt;
} OamCtl;

typedef struct {
    u32 a01;
    u16 a2;
    u16 pad;
} OamEnt;

typedef struct {
    OamCnt cnt;
    OamEnt e[128];
} OamBuf;

extern OamCtl sEventWork;
extern OamBuf sEventOamState;

void Event_AddOamEntry(s32 x, s32 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode) {
    OamEnt *e;
    u32 idx = sEventWork.cnt.n;
    if (idx >= 0x80) {
        return;
    }
    e      = &sEventOamState.e[idx];
    e->a01 = effect | (shape | ((y & 0xFF) | (objMode << 10)) | ((u32) (x << 23) >> 7));
    e->a2  = charNo | (priority << 10) | (paletteNo << 12);
    sEventOamState.cnt.n++;
}
