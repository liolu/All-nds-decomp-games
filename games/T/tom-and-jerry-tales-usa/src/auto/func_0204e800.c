/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_LoadBGExtPltt from projets/blue-dragon-awakened-shadow/src/donor/GX_LoadBGExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 data_0206de48;
typedef struct {
    s32 subBgExtPltt;
    u32 objExtPlttAddr;
    s32 objExtPltt;
    u32 bgExtPlttOffset;
    u32 bgExtPlttAddr;
    s32 bgExtPltt;
    s32 subObjExtPltt;
} UnkGxExtPlttState;
extern UnkGxExtPlttState data_021b03a0;
extern void func_02051ef0(const void *src, void *dest, u32 size);
extern void func_02051c6c(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_02051c6c(dmaNo, src, dest, size, 0, 0);
    } else {
        func_02051ef0(src, dest, size);
    }
}
void func_0204e800(const void *src, u32 destSlotAddr, u32 size) {
    UnkGxCopy32Async(data_0206de48, src, (void *) (data_021b03a0.bgExtPlttAddr + destSlotAddr - data_021b03a0.bgExtPlttOffset),
                     size);
}
