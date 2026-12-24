/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003ae8 from atama-de-do-kotencotenco/src/donor/func_02003ae8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
extern void func_020c38d4(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020c3588(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020bf958(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020c3588(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020c38d4(src, dest, size);
    }
}
extern u32 data_021f9578;
extern u32 data_021f9574;
extern u32 data_020fcf4c;
#pragma thumb off
void func_020bf958(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_020fcf4c, src, (void *) (data_021f9578 + offset - data_021f9574), size, ((void *) 0),
                       ((void *) 0));
}
