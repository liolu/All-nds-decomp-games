/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003ae8 from atama-de-do-kotencotenco/src/donor/func_02003ae8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
extern void func_020c5a7c(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020c5730(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020c19fc(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020c5730(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020c5a7c(src, dest, size);
    }
}
extern u32 data_021fcab8;
extern u32 data_021fcab4;
extern u32 data_02100438;
#pragma thumb off
void func_020c19fc(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_02100438, src, (void *) (data_021fcab8 + offset - data_021fcab4), size, ((void *) 0),
                       ((void *) 0));
}
