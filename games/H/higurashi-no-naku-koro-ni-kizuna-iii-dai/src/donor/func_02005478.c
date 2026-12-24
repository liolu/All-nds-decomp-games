/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_GetTotalAllocSize from https://github.com/RonyxDumb/mkds verification/leafs/arm7_037fa164.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef u32 OSIntrMode;
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
typedef enum {
    OS_ARENA_MAIN         = 0,
    OS_ARENA_MAIN_SUBPRIV = 1,
    OS_ARENA_MAINEX       = 2,
    OS_ARENA_ITCM         = 3,
    OS_ARENA_DTCM         = 4,
    OS_ARENA_SHARED       = 5,
    OS_ARENA_WRAM_MAIN    = 6,
    OS_ARENA_WRAM_SUB     = 7,
    OS_ARENA_WRAM_SUBPRIV = 8,
    OS_ARENA_MAX          = 9
} OSArenaId;
typedef int OSHeapHandle;
extern u32 func_02005478(OSArenaId id, OSHeapHandle heap, BOOL isHeadInclude);
typedef struct Cell Cell;
typedef struct HeapDesc HeapDesc;
struct Cell {
    Cell *prev;
    Cell *next;
    long size;
};
struct HeapDesc {
    long size;
    Cell *free;
    Cell *allocated;
};
typedef struct {
    volatile OSHeapHandle currentHeap;
    int numHeaps;
    void *arenaStart;
    void *arenaEnd;
    HeapDesc *heapArray;
} OSHeapInfo;
extern void *data_020fc384[OS_ARENA_MAX];
u32 func_02005478(OSArenaId id, OSHeapHandle heap, BOOL isHeadInclude) {
    OSHeapInfo *heapInfo;
    Cell *cell;
    u32 sum            = 0;
    OSIntrMode enabled = _Z20DisableIRQInterruptsv();

    ((void) 0);
    heapInfo = data_020fc384[id];
    ((void) 0);
    ((void) 0);

    if (heap < 0) {
        heap = heapInfo->currentHeap;
    }

    if (isHeadInclude) {
        for (cell = heapInfo->heapArray[heap].allocated; cell; cell = cell->next) {
            sum += (u32) (cell->size);
        }
    } else {
        for (cell = heapInfo->heapArray[heap].allocated; cell; cell = cell->next) {
            sum += (u32) (cell->size - (((u32) (sizeof(Cell)) + (32) - 1) & ~((32) - 1)));
        }
    }

    (void) _Z20SetIRQInterruptStatei(enabled);

    return sum;
}
