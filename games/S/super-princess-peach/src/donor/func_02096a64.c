/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205890c from children-of-mana/src/auto/func_0205890c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_020902ac(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_0208fde8(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_02096a64(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_0208fde8(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020902ac(src, dest, size);
    }
}
extern u32 data_0215e158;
extern u32 data_0215e154;
extern u32 data_02159fe4;
#pragma thumb off
void func_02096a64(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_02159fe4, src, (void *) (data_0215e158 + offset - data_0215e154), size, ((void *) 0),
                       ((void *) 0));
}
