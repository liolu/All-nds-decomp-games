/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

typedef struct {
    u32 f : 1;
    u32 r : 31;
    u32 w2;
} Ent;
extern Ent data_ov117_020f1d5c[];
extern Ent data_ov117_020f207c[];
extern Ent data_ov117_020f16f8[];
extern Ent data_ov117_020f1a18[];
extern Ent data_ov117_020f2e74[];
extern Ent data_ov117_020f35f4[];
extern void *data_ov117_020f3dac;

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
    return (ILog2(n) + 1) * sizeof(u32) * 2;
}

void Memo_SortList(s32 mode) {
    s32 i;
    s32 n;
    s32 cnt;

    switch (mode) {
        case 0:
            i = n = 0;
            for (; i < 100; i++) {
                if (data_ov117_020f207c[i].f) {
                    MIi_CpuCopy16(&data_ov117_020f207c[i], &data_ov117_020f1d5c[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 100; i++) {
                if (!data_ov117_020f207c[i].f) {
                    MIi_CpuCopy16(&data_ov117_020f207c[i], &data_ov117_020f1d5c[n], 8);
                    n++;
                }
            }
            data_ov117_020f3dac = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 1:
        case 2:
            MIi_CpuCopy16(data_ov117_020f207c, data_ov117_020f1d5c, 0x320);
            data_ov117_020f3dac = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 3:
            i = n = 0;
            for (; i < 100; i++) {
                if (data_ov117_020f1a18[i].f) {
                    MIi_CpuCopy16(&data_ov117_020f1a18[i], &data_ov117_020f16f8[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 100; i++) {
                if (!data_ov117_020f1a18[i].f) {
                    MIi_CpuCopy16(&data_ov117_020f1a18[i], &data_ov117_020f16f8[n], 8);
                    n++;
                }
            }
            data_ov117_020f3dac = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 4:
        case 5:
            MIi_CpuCopy16(data_ov117_020f1a18, data_ov117_020f16f8, 0x320);
            data_ov117_020f3dac = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 6:
            i = n = 0;
            for (; i < 240; i++) {
                if (data_ov117_020f35f4[i].f) {
                    MIi_CpuCopy16(&data_ov117_020f35f4[i], &data_ov117_020f2e74[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 240; i++) {
                if (!data_ov117_020f35f4[i].f) {
                    MIi_CpuCopy16(&data_ov117_020f35f4[i], &data_ov117_020f2e74[n], 8);
                    n++;
                }
            }
            data_ov117_020f3dac = OS_AllocFromHeap(0, -1, QStack(240));
            break;
        case 7:
        case 8:
            MIi_CpuCopy16(data_ov117_020f35f4, data_ov117_020f2e74, 0x780);
            data_ov117_020f3dac = OS_AllocFromHeap(0, -1, QStack(240));
            break;
    }
    switch (mode) {
        case 0:
            if (cnt > 1) {
                MATH_QSort(data_ov117_020f1d5c, cnt, 8, Memo_CompareById, data_ov117_020f3dac);
            }
            break;
        case 1:
            MATH_QSort(data_ov117_020f1d5c, 100, 8, Memo_CompareById, data_ov117_020f3dac);
            break;
        case 2:
            MATH_QSort(data_ov117_020f1d5c, 100, 8, Memo_CompareByCharacterOrder, data_ov117_020f3dac);
            break;
        case 3:
            if (cnt > 1) {
                MATH_QSort(data_ov117_020f16f8, cnt, 8, Memo_CompareById, data_ov117_020f3dac);
            }
            break;
        case 4:
            MATH_QSort(data_ov117_020f16f8, 100, 8, Memo_CompareById, data_ov117_020f3dac);
            break;
        case 5:
            MATH_QSort(data_ov117_020f16f8, 100, 8, Memo_CompareByTopicOrder, data_ov117_020f3dac);
            break;
        case 6:
            if (cnt > 1) {
                MATH_QSort(data_ov117_020f2e74, cnt, 8, Memo_CompareById, data_ov117_020f3dac);
            }
            break;
        case 7:
            MATH_QSort(data_ov117_020f2e74, 240, 8, Memo_CompareById, data_ov117_020f3dac);
            break;
        case 8:
            MATH_QSort(data_ov117_020f2e74, 240, 8, Memo_CompareByCharacterOrder, data_ov117_020f3dac);
            break;
    }
    OS_FreeToHeap(0, -1, data_ov117_020f3dac);
}
