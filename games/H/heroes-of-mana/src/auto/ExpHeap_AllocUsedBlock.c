/* compiler: 1.2/sp3 */

typedef unsigned int u32;
typedef unsigned short u16;
typedef struct MemBlock {
    u16 sig;
    u16 attr;
    u32 size;
    struct MemBlock *prev;
    struct MemBlock *next;
} MemBlock;
typedef struct {
    MemBlock *head;
    MemBlock *tail;
} MemBlockList;
typedef struct {
    MemBlockList freeList;
    MemBlockList usedList;
    u16 groupID;
    u16 feature;
} ExpHeap;
typedef struct {
    void *start;
    void *end;
} MemRegion;

void GetRegionOfMBlock(MemRegion *, MemBlock *);
MemBlock *RemoveMBlock(MemBlockList *, MemBlock *);
MemBlock *InitMBlock(MemRegion *, u16);
MemBlock *InsertMBlock(MemBlockList *, MemBlock *, MemBlock *);
void MIi_CpuClear32(u32, void *, u32);

static inline void *AddU32ToPtr(void *p, u32 v) {
    return (void *) (v + (u32) p);
}
static inline void *SubU32ToPtr(void *p, u32 v) {
    return (void *) ((u32) p - v);
}
static inline u32 GetOffsetFromPtr(void *s, void *e) {
    return (u32) e - (u32) s;
}

static inline MemBlock *InitFreeMBlock(MemRegion *r) {
    return InitMBlock(r, 0x4652);
}

static inline void FillAllocMemory(ExpHeap *h, void *mem, u32 size) {
    if ((u16) (*(u32 *) ((u32) h - 4) & 0xFF) & 1) {
        MIi_CpuClear32(0, mem, size);
    }
}

static inline void SetAllocDirForMBlock(MemBlock *b, u16 d) {
    b->attr &= ~0x8000;
    b->attr |= (d & 1) << 15;
}
static inline void SetAlignmentForMBlock(MemBlock *b, u16 a) {
    b->attr &= ~0x7F00;
    b->attr |= (a & 0x7F) << 8;
}
static inline void SetGroupIDForMBlock(MemBlock *b, u16 g) {
    u32 v = g & 0xFF;
    b->attr &= ~0xFF;
    b->attr |= v;
}
static inline MemBlock *AppendMBlock(MemBlockList *l, MemBlock *b) {
    return InsertMBlock(l, b, l->tail);
}

void *ExpHeap_AllocUsedBlock(ExpHeap *h, MemBlock *freeBlock, void *mem, u32 size, u16 dir) {
    MemRegion freeTop;
    MemRegion freeBottom;
    MemBlock *prev;

    GetRegionOfMBlock(&freeTop, freeBlock);
    freeBottom.end   = freeTop.end;
    freeBottom.start = AddU32ToPtr(mem, size);
    freeTop.end      = SubU32ToPtr(mem, sizeof(MemBlock));
    prev             = RemoveMBlock(&h->freeList, freeBlock);
    if (GetOffsetFromPtr(freeTop.start, freeTop.end) < sizeof(MemBlock)) {
        freeTop.end = freeTop.start;
    } else {
        prev = InsertMBlock(&h->freeList, InitFreeMBlock(&freeTop), prev);
    }
    if (GetOffsetFromPtr(freeBottom.start, freeBottom.end) < sizeof(MemBlock)) {
        freeBottom.start = freeBottom.end;
    } else {
        InsertMBlock(&h->freeList, InitFreeMBlock(&freeBottom), prev);
    }
    FillAllocMemory(h, freeTop.end, GetOffsetFromPtr(freeTop.end, freeBottom.start));
    {
        MemBlock *block;
        MemRegion r;
        r.start = SubU32ToPtr(mem, sizeof(MemBlock));
        r.end   = freeBottom.start;
        block   = InitMBlock(&r, 0x5544);
        SetAllocDirForMBlock(block, dir);
        SetAlignmentForMBlock(block, (u16) GetOffsetFromPtr(freeTop.end, block));
        SetGroupIDForMBlock(block, h->groupID);
        AppendMBlock(&h->usedList, block);
    }
    return mem;
}
