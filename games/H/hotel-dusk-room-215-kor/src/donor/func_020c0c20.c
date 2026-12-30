/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020038b0 from atama-de-do-kotencotenco/src/donor/func_020038b0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020fd29c;
extern void func_020c36cc(const void *src, void *dest, u32 size);
extern void func_020c3400(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_020c3400(dmaNo, src, dest, size, 0, 0);
    } else {
        func_020c36cc(src, dest, size);
    }
}
void func_020c0c20(const void *src, u32 destSlotAddr, u32 size) {
    UnkGxCopy32Async(data_020fd29c, src, (void *) (0x6898000 + destSlotAddr), size);
}
