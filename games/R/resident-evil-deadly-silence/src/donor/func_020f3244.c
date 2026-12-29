/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02068a1c from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/fnd/fnd_allocator.c (license: none),
 * reused by tools/donor_match.py */
typedef signed long intptr_t;
typedef unsigned long uintptr_t;
typedef intptr_t ptrdiff_t;
typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef int s32;
typedef short s16;
typedef char s8;
typedef float f32;
typedef double f64;
typedef u64 vu64;
typedef u32 u32;
typedef u16 u16;
typedef u8 u8;
typedef s64 vs64;
typedef s32 s32;
typedef s16 s16;
typedef s8 s8;
typedef f32 vf32;
typedef f64 vf64;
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
struct UnkFndAllocator;
typedef void *(*UnkFndAllocFunc)(struct UnkFndAllocator *allocator, u32 size);
typedef void (*UnkFndFreeFunc)(struct UnkFndAllocator *allocator, void *memBlock);
typedef struct UnkFndAllocatorFunc {
    UnkFndAllocFunc unk_00;
    UnkFndFreeFunc unk_04;
} UnkFndAllocatorFunc;
typedef struct UnkFndAllocator {
    const UnkFndAllocatorFunc *unk_00;
    void *unk_04;
    u32 unk_08;
    u32 unk_0c;
} UnkFndAllocator;
typedef struct UnkUnitHeapView {
    UnkFndHeapHead unk_00;
    void *unk_24;
    u32 unk_28;
} UnkUnitHeapView;
void *func_02068978(UnkFndAllocator *allocator, u32 size);
void func_0206898c(UnkFndAllocator *allocator, void *memBlock);
void *func_0206899c(UnkFndAllocator *allocator, u32 size);
void func_020689b0(UnkFndAllocator *allocator, void *memBlock);
void *func_020689b4(UnkFndAllocator *allocator, u32 size);
void func_020689d4(UnkFndAllocator *allocator, void *memBlock);
void *func_020689e4(UnkFndAllocator *allocator, u32 size);
void func_02068a00(UnkFndAllocator *allocator, void *memBlock);
void *func_020f3244(UnkFndAllocator *allocator, u32 size) {
    return allocator->unk_00->unk_00(allocator, size);
}
void func_02068a30(UnkFndAllocator *allocator, void *memBlock);
void func_02068a44(UnkFndAllocator *allocator, void *heap, int alignment);
void unkfunc_unused_18(UnkFndAllocator *allocator, void *heap, int alignment);
void unkfunc_unused_17(UnkFndAllocator *allocator, void *heap);
void unkfunc_unused_19(UnkFndAllocator *allocator, int arena, int heap);
