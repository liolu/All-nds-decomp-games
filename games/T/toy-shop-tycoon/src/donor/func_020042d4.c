/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GXS_LoadOBJExtPltt from blue-dragon-awakened-shadow/src/donor/GXS_LoadOBJExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_0207b3c4;
extern void func_020076c0(const void *src, void *dest, u32 size);
extern void func_0200710c(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_0200710c(dmaNo, src, dest, size, 0, 0);
    } else {
        func_020076c0(src, dest, size);
    }
}
void func_020042d4(const void *src, u32 destSlotAddr, u32 size) {
    UnkGxCopy32Async(data_0207b3c4, src, (void *) (0x68a0000 + destSlotAddr), size);
}
