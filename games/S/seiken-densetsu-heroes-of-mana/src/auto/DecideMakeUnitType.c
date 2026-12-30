/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 count;
    s32 ids[1];
} UnitList;

typedef struct {
    s32 pad0;
    u32 kind : 2;
} Maker;

typedef struct {
    u8 pad[0x100];
    u8 *tbl[4];
} KindTbl;

extern KindTbl *data_ov000_0204d468;
extern u8 data_ov003_020a3a4c[];

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
s32 GetRnd(void);

s32 DecideMakeUnitType(Maker *arg0, UnitList *arg1) {
    s32 *buf;
    s32 pick;
    s32 k;
    s32 i;
    s32 n;
    s32 id;
    s32 j;
    u8 t;
    s32 last;
    s32 v;
    s32 r;

    if (arg1->count == 0) {
        return 0;
    }
    buf = OS_AllocFromHeap(0, -1, 0x20);
    MIi_CpuClear16(0, buf, 0x20);
    n = 0;
    for (i = 0; i < arg1->count; i++) {
        id = arg1->ids[i];
        t  = data_ov003_020a3a4c[id];
        if (t != 5) {
            n++;
            buf[id] = data_ov000_0204d468->tbl[arg0->kind][t + 0xF];
        }
    }
    if (n == 0) {
        if (buf != 0) {
            OS_FreeToHeap(0, -1, buf);
        }
        return 0;
    }
    for (i = 0; i < 8; i++) {
        if (buf[i] == 0) {
            j = i;
            do {
                if (j == 0) {
                    j = 7;
                } else {
                    j--;
                }
            } while (buf[j] == 0);
            buf[j] += data_ov000_0204d468->tbl[arg0->kind][data_ov003_020a3a4c[i] + 0xF];
        }
    }
    last = 0;
    r    = GetRnd() % 100;
    for (pick = 0; pick < 8; pick++) {
        v = buf[pick];
        if (v != 0) {
            if (v > r) {
                break;
            }
            last = pick;
            r -= v;
        }
    }
    if (pick >= 8) {
        pick = last;
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return pick;
}
