/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

typedef struct {
    u32 f : 1;
    u32 r : 31;
    u32 w2;
} Ent;
extern Ent data_ov117_020ece5c[];
extern Ent data_ov117_020ed17c[];
extern Ent data_ov117_020ec7f8[];
extern Ent data_ov117_020ecb18[];
extern Ent data_ov117_020edf70[];
extern Ent data_ov117_020ee6f0[];
extern void *data_ov117_020eeea8;

void MIi_CpuCopy16(void *, void *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void MATH_QSort(void *, s32, s32, void *, void *);
void Memo_CompareById(void);
void Memo_CompareByCharacterOrder(void);
void Memo_CompareByTopicOrder(void);

/* clz: mwccarm has no C intrinsic for it (see WcmCountLeadingZero); one inline asm
   statement, like the SDK's MATH_CountLeadingZeros. The 100 / 240 operands come from
   the literal pool because the asm needs them in a register. */
// clang-format off
static inline u32 CntLz(u32 x) {
    asm { clz x, x }
    return x;
}
// clang-format on

static inline s32 ILog2(u32 x) {
    return 31 - CntLz(x);
}

static inline u32 QStack(u32 n) {
    u32 m = n;
    return ILog2(m) <= 0 ? sizeof(u32) : (ILog2(m) + 1) * sizeof(u32) * 2;
}

void Memo_SortList(s32 mode) {
    s32 i;
    s32 n;
    s32 cnt;

    switch (mode) {
        case 0:
            i = n = 0;
            for (; i < 100; i++) {
                if (data_ov117_020ed17c[i].f) {
                    MIi_CpuCopy16(&data_ov117_020ed17c[i], &data_ov117_020ece5c[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 100; i++) {
                if (!data_ov117_020ed17c[i].f) {
                    MIi_CpuCopy16(&data_ov117_020ed17c[i], &data_ov117_020ece5c[n], 8);
                    n++;
                }
            }
            data_ov117_020eeea8 = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 1:
        case 2:
            MIi_CpuCopy16(data_ov117_020ed17c, data_ov117_020ece5c, 0x320);
            data_ov117_020eeea8 = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 3:
            i = n = 0;
            for (; i < 100; i++) {
                if (data_ov117_020ecb18[i].f) {
                    MIi_CpuCopy16(&data_ov117_020ecb18[i], &data_ov117_020ec7f8[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 100; i++) {
                if (!data_ov117_020ecb18[i].f) {
                    MIi_CpuCopy16(&data_ov117_020ecb18[i], &data_ov117_020ec7f8[n], 8);
                    n++;
                }
            }
            data_ov117_020eeea8 = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 4:
        case 5:
            MIi_CpuCopy16(data_ov117_020ecb18, data_ov117_020ec7f8, 0x320);
            data_ov117_020eeea8 = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 6:
            i = n = 0;
            for (; i < 240; i++) {
                if (data_ov117_020ee6f0[i].f) {
                    MIi_CpuCopy16(&data_ov117_020ee6f0[i], &data_ov117_020edf70[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 240; i++) {
                if (!data_ov117_020ee6f0[i].f) {
                    MIi_CpuCopy16(&data_ov117_020ee6f0[i], &data_ov117_020edf70[n], 8);
                    n++;
                }
            }
            data_ov117_020eeea8 = OS_AllocFromHeap(0, -1, QStack(240));
            break;
        case 7:
        case 8:
            MIi_CpuCopy16(data_ov117_020ee6f0, data_ov117_020edf70, 0x780);
            data_ov117_020eeea8 = OS_AllocFromHeap(0, -1, QStack(240));
            break;
    }
    switch (mode) {
        case 0:
            if (cnt > 1) {
                MATH_QSort(data_ov117_020ece5c, cnt, 8, Memo_CompareById, data_ov117_020eeea8);
            }
            break;
        case 1:
            MATH_QSort(data_ov117_020ece5c, 100, 8, Memo_CompareById, data_ov117_020eeea8);
            break;
        case 2:
            MATH_QSort(data_ov117_020ece5c, 100, 8, Memo_CompareByCharacterOrder, data_ov117_020eeea8);
            break;
        case 3:
            if (cnt > 1) {
                MATH_QSort(data_ov117_020ec7f8, cnt, 8, Memo_CompareById, data_ov117_020eeea8);
            }
            break;
        case 4:
            MATH_QSort(data_ov117_020ec7f8, 100, 8, Memo_CompareById, data_ov117_020eeea8);
            break;
        case 5:
            MATH_QSort(data_ov117_020ec7f8, 100, 8, Memo_CompareByTopicOrder, data_ov117_020eeea8);
            break;
        case 6:
            if (cnt > 1) {
                MATH_QSort(data_ov117_020edf70, cnt, 8, Memo_CompareById, data_ov117_020eeea8);
            }
            break;
        case 7:
            MATH_QSort(data_ov117_020edf70, 240, 8, Memo_CompareById, data_ov117_020eeea8);
            break;
        case 8:
            MATH_QSort(data_ov117_020edf70, 240, 8, Memo_CompareByCharacterOrder, data_ov117_020eeea8);
            break;
    }
    OS_FreeToHeap(0, -1, data_ov117_020eeea8);
}
