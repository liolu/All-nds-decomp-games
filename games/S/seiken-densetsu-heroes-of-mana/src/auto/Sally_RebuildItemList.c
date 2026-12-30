/* compiler: 2.0/sp1p5 */
#include "m2c.h"

// clang-format off
static inline u32 MATH_CountLeadingZerosInline(u32 x) {
    asm { clz x, x }
    return x;
}
// clang-format on
static inline int MATH_ILog2(u32 x) {
    return (int) (31 - MATH_CountLeadingZerosInline(x));
}
static inline u32 MATH_QSortStackBufferSize(u32 num) {
    return MATH_ILog2(num) <= 0 ? 4 : (MATH_ILog2(num) + 1) * sizeof(int) * 2;
}

typedef s32 (*CmpFn)(void *, void *);

void MATH_QSort(void *head, u32 num, u32 width, CmpFn comp, void *buf);
void *OS_AllocFromHeap(s32, s32, u32);
void OS_FreeToHeap(s32, s32, void *);
s32 Sally_IsSelectedUnitValid(void);
s32 Sally_IsElementUsedByOtherHero(u32);
void Sally_RenderSkillRowNames(s32, s32, s32);
void Sally_RenderItemRowName(s32, s32, s32);
void Sally_RedrawItemRowNames(s32, s32);
void Sally_RedrawMainScreen(void);
void VBlankIntrWaitInGame(void);
void MIi_CpuCopy32(const void *, void *, u32);
void MIi_CpuClear16(u16, void *, u32);
s32 Sally_CompareRowsById(void *, void *);
s32 Sally_CompareItemsByStat1(void *, void *);
s32 Sally_CompareItemsByStat2(void *, void *);
s32 Sally_CompareItemsByStat3(void *, void *);
s32 Sally_CompareItemsByStat4(void *, void *);
s32 Sally_CompareSkillRowsById(void *, void *);
s32 Sally_CompareRowsByOrderTable(void *, void *);

typedef struct {
    u32 b0 : 1;
    u32 b1 : 7;
    u32 b8 : 8;
    u32 hi : 16;
} EA;

typedef struct {
    u32 f : 1;
    u32 cnt : 15;
    u32 key : 16;
} EB;

typedef union {
    u32 raw;
    EA a;
    EB b;
} Row;

typedef struct {
    Row rows[0x102];
    EB list[0x102];
    EA items[0x102];
    u8 pad[0xd00 - 0xc18];
    u8 pad2[0x38];
    u8 x[3];
    u8 y[3];
    u8 pad3[2];
    s32 d40;
    s32 d44;
    s32 d48;
    s32 d4c;
    s16 sy;
    u8 d52;
    u8 d53;
    u8 d54;
    u8 d55;
    u8 d56;
} D1;

typedef struct {
    u8 x[3];
    u8 y[3];
} Tail;

typedef struct {
    u8 pad[0x50];
    s16 sy;
} D2;

typedef struct {
    u32 t : 3;
    u32 r : 29;
    u32 w4;
} Item;

typedef struct {
    u32 pad[2];
    Item it[1];
} Tbl;

typedef struct {
    u8 pad[0xc];
    Tbl *tbl;
} Sys;

typedef struct {
    u32 pad : 3;
    u32 v3 : 8;
    u32 gap : 8;
    u32 v19 : 4;
    u32 f23 : 3;
    u32 rest : 6;
} Ctl;

typedef struct {
    u8 pad0[8];
    s32 w8;
    u8 pad[0x488 - 0xc];
    Ctl c;
} G;

extern G data_ov112_020e7668;
extern D1 data_ov112_020e7afc;
extern Sys *data_02038538;
extern void *data_ov112_020e9ea4;

static inline void CopyVram(s32 from, s32 to) {
    data_ov112_020e7668.w8 = to;
    MIi_CpuCopy32((void *) (0x6800000 + 0x8000 + from * 32), (void *) (0x6400000 + from * 32), (to - from) * 32);
}

void Sally_RebuildItemList(s32 arg) {
    s32 i;
    s32 n;
    s32 m;
    s32 cat;
    Sys *sys;
    s32 a;
    s32 b;
    s32 k;

    switch (data_ov112_020e7668.c.f23) {
        case 0:
            cat                      = 1;
            data_ov112_020e7668.c.v3 = 2;
            break;
        case 1:
            cat                      = 2;
            data_ov112_020e7668.c.v3 = 4;
            break;
        case 2:
            cat                      = 3;
            data_ov112_020e7668.c.v3 = 8;
            break;
        case 3:
            data_ov112_020e7668.c.v3 = 0x10;
            break;
        default:
            return;
    }
    data_ov112_020e7afc.d52 = 0;
    data_ov112_020e7afc.sy  = 0;
    data_ov112_020e7afc.d55 = 0;
    data_ov112_020e7afc.d54 = 0;
    data_ov112_020e7afc.d40 = 0;
    data_ov112_020e7afc.d48 = 0;
    data_ov112_020e7afc.d4c = 0;
    data_ov112_020e7afc.d44 = 0;
    if (data_ov112_020e7668.c.f23 == 3) {
        for (i = 0; i < 3; i++) {
            data_ov112_020e7afc.x[i] = 0;
            data_ov112_020e7afc.y[i] = 0;
        }
        n = 0;
        for (i = 0; i < 0x102; i++) {
            if (data_ov112_020e7afc.items[i].hi != 0 && data_ov112_020e7afc.items[i].b1 != 0 &&
                data_ov112_020e7afc.items[i].b0 != 0 && Sally_IsElementUsedByOtherHero(data_ov112_020e7afc.items[i].hi) == 0) {
                data_ov112_020e7afc.rows[n].a.b0 = data_ov112_020e7afc.items[i].b0;
                data_ov112_020e7afc.rows[n].a.hi = data_ov112_020e7afc.items[i].hi;
                data_ov112_020e7afc.rows[n].a.b8 = data_ov112_020e7afc.items[i].b8;
                data_ov112_020e7afc.rows[n].a.b1 = data_ov112_020e7afc.items[i].b1;
                n++;
            }
        }
        m = n;
        for (i = 0; i < 0x102; i++) {
            if (data_ov112_020e7afc.items[i].hi != 0 && data_ov112_020e7afc.items[i].b1 != 0 &&
                data_ov112_020e7afc.items[i].b0 == 0 && Sally_IsElementUsedByOtherHero(data_ov112_020e7afc.items[i].hi) == 0) {
                data_ov112_020e7afc.rows[n].a.b0 = data_ov112_020e7afc.items[i].b0;
                data_ov112_020e7afc.rows[n].a.hi = data_ov112_020e7afc.items[i].hi;
                data_ov112_020e7afc.rows[n].a.b8 = data_ov112_020e7afc.items[i].b8;
                data_ov112_020e7afc.rows[n].a.b1 = data_ov112_020e7afc.items[i].b1;
                n++;
            }
        }
        data_ov112_020e7afc.d53 = n;
        for (; n < 0x102; n++) {
            data_ov112_020e7afc.rows[n].a.hi = 0;
            data_ov112_020e7afc.rows[n].a.b8 = 0;
            data_ov112_020e7afc.rows[n].a.b1 = 0;
            data_ov112_020e7afc.rows[n].a.b0 = 0;
        }
        data_ov112_020e7afc.d56 = 2;
    } else {
        n = 0;
        for (i = 0; i < 0x102; i++) {
            if (data_ov112_020e7afc.list[i].key != 0 && data_ov112_020e7afc.list[i].cnt != 0 &&
                data_02038538->tbl->it[data_ov112_020e7afc.list[i].key].t == cat && data_ov112_020e7afc.list[i].f != 0) {
                data_ov112_020e7afc.rows[n].b.f   = data_ov112_020e7afc.list[i].f;
                data_ov112_020e7afc.rows[n].b.key = data_ov112_020e7afc.list[i].key;
                data_ov112_020e7afc.rows[n].b.cnt = data_ov112_020e7afc.list[i].cnt;
                n++;
            }
        }
        m = n;
        for (i = 0; i < 0x102; i++) {
            if (data_ov112_020e7afc.list[i].key != 0 && data_ov112_020e7afc.list[i].cnt != 0 &&
                data_02038538->tbl->it[data_ov112_020e7afc.list[i].key].t == cat && data_ov112_020e7afc.list[i].f == 0) {
                data_ov112_020e7afc.rows[n].b.f   = data_ov112_020e7afc.list[i].f;
                data_ov112_020e7afc.rows[n].b.key = data_ov112_020e7afc.list[i].key;
                data_ov112_020e7afc.rows[n].b.cnt = data_ov112_020e7afc.list[i].cnt;
                n++;
            }
        }
        data_ov112_020e7afc.d53 = n;
        for (; n < 0x102; n++) {
            data_ov112_020e7afc.rows[n].b.key = 0;
            data_ov112_020e7afc.rows[n].b.cnt = 0;
            data_ov112_020e7afc.rows[n].b.f   = 0;
        }
        data_ov112_020e7afc.d56 = 5;
    }
    k                   = 0x102;
    data_ov112_020e9ea4 = OS_AllocFromHeap(0, -1, MATH_QSortStackBufferSize(k));
    switch (data_ov112_020e7668.c.v19) {
        case 0:
            if (m > 1) {
                MATH_QSort(&data_ov112_020e7afc, m, 4, Sally_CompareRowsById, data_ov112_020e9ea4);
            }
            break;
        case 1:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareRowsById, data_ov112_020e9ea4);
            break;
        case 2:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareItemsByStat1, data_ov112_020e9ea4);
            break;
        case 3:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareItemsByStat2, data_ov112_020e9ea4);
            break;
        case 4:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareItemsByStat3, data_ov112_020e9ea4);
            break;
        case 5:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareItemsByStat4, data_ov112_020e9ea4);
            break;
        case 6:
            if (m > 1) {
                MATH_QSort(&data_ov112_020e7afc, m, 4, Sally_CompareSkillRowsById, data_ov112_020e9ea4);
            }
            break;
        case 7:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareSkillRowsById, data_ov112_020e9ea4);
        case 8:
            MATH_QSort(&data_ov112_020e7afc, 0x102, 4, Sally_CompareRowsByOrderTable, data_ov112_020e9ea4);
            break;
    }
    OS_FreeToHeap(0, -1, data_ov112_020e9ea4);
    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    i = 0x101;
    if (data_ov112_020e7668.c.f23 == 3) {
        for (; i > 0; i--) {
            data_ov112_020e7afc.rows[i].raw = data_ov112_020e7afc.rows[i - 1].raw;
        }
        data_ov112_020e7afc.rows[i].a.hi = 0xffff;
        data_ov112_020e7afc.rows[i].a.b8 = 1;
        data_ov112_020e7afc.d53++;
        for (m = 0; m < 3; m++) {
            Sally_RenderSkillRowNames(m, 1, 8);
        }
        VBlankIntrWaitInGame();
        a                      = 0x420;
        b                      = 0x480;
        k                      = (b - a) * 32;
        data_ov112_020e7668.w8 = b;
        MIi_CpuCopy32((u8 *) 0x6800000 + (a * 32 + 0x8000), (u8 *) 0x6400000 + a * 32, k);
        a                      = 0x480;
        b                      = 0x4e0;
        k                      = (b - a) * 32;
        data_ov112_020e7668.w8 = b;
        MIi_CpuCopy32((u8 *) 0x6800000 + (a * 32 + 0x8000), (u8 *) 0x6400000 + a * 32, k);
        Sally_RedrawMainScreen();
    } else {
        for (; i > 0; i--) {
            data_ov112_020e7afc.rows[i].raw = data_ov112_020e7afc.rows[i - 1].raw;
        }
        data_ov112_020e7afc.rows[i].b.key = 0xffff;
        data_ov112_020e7afc.rows[i].b.cnt = 0x63;
        data_ov112_020e7afc.d53++;
        if (arg == 3) {
            VBlankIntrWaitInGame();
            a = 0x420;
            MIi_CpuClear16(0, (void *) (0x6800000 + 0x8000 + a * 32), 0x1800);
            for (m = 0; m < 5; m++) {
                Sally_RenderItemRowName(m, 3, 8);
            }
            a                      = 0x420;
            b                      = 0x4e0;
            data_ov112_020e7668.w8 = b;
            MIi_CpuCopy32((u8 *) 0x6800000 + (a * 32 + 0x8000), (u8 *) 0x6400000 + a * 32, (0x4e0 - 0x420) * 32);
            Sally_RedrawMainScreen();
        } else {
            Sally_RedrawItemRowNames(0, arg);
        }
    }
}
