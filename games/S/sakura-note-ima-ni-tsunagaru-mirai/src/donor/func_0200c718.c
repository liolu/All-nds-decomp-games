/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_LoadTexPltt from blue-dragon-awakened-shadow/src/donor/GX_LoadTexPltt.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 data_02092e18;
typedef struct {
    s32 clearImageBank;
    u32 texStartAddr;
    u32 texPlttStartAddr;
    s32 texPlttBank;
    u32 clearImageAddr;
    s32 texBank;
    u32 texStartAddr2;
    u32 texSize1;
} UnkGxLoad3dState;
extern UnkGxLoad3dState data_020a5e4c;
extern void func_0200f294(const void *src, void *dest, u32 size);
extern void func_0200ef40(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_0200ef40(dmaNo, src, dest, size, 0, 0);
    } else {
        func_0200f294(src, dest, size);
    }
}
void func_0200c718(const void *src, u32 destSlotAddr, u32 size) {
    UnkGxCopy32Async(data_02092e18, src, (void *) (data_020a5e4c.texPlttStartAddr + destSlotAddr), size);
}
