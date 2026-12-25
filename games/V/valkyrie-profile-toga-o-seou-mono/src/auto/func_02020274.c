/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200d15c from projets/livly-garden/src/donor/func_0200d15c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkFndLink {
    void *unk_00;
    void *unk_04;
} UnkFndLink;
typedef struct UnkFndList {
    void *unk_00;
    void *unk_04;
    u16 unk_08;
    u16 unk_0a;
} UnkFndList;
typedef struct UnkFndHeapHead {
    u32 unk_00;
    UnkFndLink unk_04;
    UnkFndList unk_0c;
    void *unk_18;
    void *unk_1c;
    u32 unk_20;
} UnkFndHeapHead;
extern void func_0202000c(UnkFndList *list, u16 offset);
extern void func_02020050(UnkFndList *list, void *obj);
extern void func_02020274(UnkFndHeapHead *heap, u32 signature, void *start, void *end, u16 option);
extern BOOL data_020ad2d4;
extern UnkFndList data_020ad2d8;
extern UnkFndList *func_0202024c(void *heap);
void func_02020274(UnkFndHeapHead *heap, u32 signature, void *start, void *end, u16 option) {
    heap->unk_00 = signature;
    heap->unk_18 = start;
    heap->unk_1c = end;
    heap->unk_20 = 0;
    heap->unk_20 = (heap->unk_20 & ~0xff) | (option & 0xff);
    func_0202000c(&heap->unk_0c, 4);
    if (!data_020ad2d4) {
        func_0202000c(&data_020ad2d8, 4);
        data_020ad2d4 = 1;
    }
    func_02020050(func_0202024c(heap), heap);
}
