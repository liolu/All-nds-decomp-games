/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"
#include "ov117_state.h"

extern MemoCharacterRowRaw sMemoCharacterList[];
extern MemoCharacterRowRaw sMemoCharacterListSource[];
extern MemoCharacterRowRaw sMemoTopicList[];
extern MemoCharacterRowRaw sMemoTopicListSource[];
extern MemoCharacterRowRaw sMemoMonsterList[];
extern MemoCharacterRowRaw sMemoMonsterListSource[];
extern void *sMemoSortBuffer;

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
                if (sMemoCharacterListSource[i].isNew) {
                    MIi_CpuCopy16(&sMemoCharacterListSource[i], &sMemoCharacterList[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 100; i++) {
                if (!sMemoCharacterListSource[i].isNew) {
                    MIi_CpuCopy16(&sMemoCharacterListSource[i], &sMemoCharacterList[n], 8);
                    n++;
                }
            }
            sMemoSortBuffer = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 1:
        case 2:
            MIi_CpuCopy16(sMemoCharacterListSource, sMemoCharacterList, 0x320);
            sMemoSortBuffer = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 3:
            i = n = 0;
            for (; i < 100; i++) {
                if (sMemoTopicListSource[i].isNew) {
                    MIi_CpuCopy16(&sMemoTopicListSource[i], &sMemoTopicList[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 100; i++) {
                if (!sMemoTopicListSource[i].isNew) {
                    MIi_CpuCopy16(&sMemoTopicListSource[i], &sMemoTopicList[n], 8);
                    n++;
                }
            }
            sMemoSortBuffer = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 4:
        case 5:
            MIi_CpuCopy16(sMemoTopicListSource, sMemoTopicList, 0x320);
            sMemoSortBuffer = OS_AllocFromHeap(0, -1, QStack(100));
            break;
        case 6:
            i = n = 0;
            for (; i < 240; i++) {
                if (sMemoMonsterListSource[i].isNew) {
                    MIi_CpuCopy16(&sMemoMonsterListSource[i], &sMemoMonsterList[n], 8);
                    n++;
                }
            }
            cnt = n;
            for (i = 0; i < 240; i++) {
                if (!sMemoMonsterListSource[i].isNew) {
                    MIi_CpuCopy16(&sMemoMonsterListSource[i], &sMemoMonsterList[n], 8);
                    n++;
                }
            }
            sMemoSortBuffer = OS_AllocFromHeap(0, -1, QStack(240));
            break;
        case 7:
        case 8:
            MIi_CpuCopy16(sMemoMonsterListSource, sMemoMonsterList, 0x780);
            sMemoSortBuffer = OS_AllocFromHeap(0, -1, QStack(240));
            break;
    }
    switch (mode) {
        case 0:
            if (cnt > 1) {
                MATH_QSort(sMemoCharacterList, cnt, 8, Memo_CompareById, sMemoSortBuffer);
            }
            break;
        case 1:
            MATH_QSort(sMemoCharacterList, 100, 8, Memo_CompareById, sMemoSortBuffer);
            break;
        case 2:
            MATH_QSort(sMemoCharacterList, 100, 8, Memo_CompareByCharacterOrder, sMemoSortBuffer);
            break;
        case 3:
            if (cnt > 1) {
                MATH_QSort(sMemoTopicList, cnt, 8, Memo_CompareById, sMemoSortBuffer);
            }
            break;
        case 4:
            MATH_QSort(sMemoTopicList, 100, 8, Memo_CompareById, sMemoSortBuffer);
            break;
        case 5:
            MATH_QSort(sMemoTopicList, 100, 8, Memo_CompareByTopicOrder, sMemoSortBuffer);
            break;
        case 6:
            if (cnt > 1) {
                MATH_QSort(sMemoMonsterList, cnt, 8, Memo_CompareById, sMemoSortBuffer);
            }
            break;
        case 7:
            MATH_QSort(sMemoMonsterList, 240, 8, Memo_CompareById, sMemoSortBuffer);
            break;
        case 8:
            MATH_QSort(sMemoMonsterList, 240, 8, Memo_CompareByCharacterOrder, sMemoSortBuffer);
            break;
    }
    OS_FreeToHeap(0, -1, sMemoSortBuffer);
}
