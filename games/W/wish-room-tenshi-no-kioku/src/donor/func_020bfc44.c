/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003ae8 from atama-de-do-kotencotenco/src/donor/func_02003ae8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
extern void func_020c3bc0(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020c3874(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020bfc44(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020c3874(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020c3bc0(src, dest, size);
    }
}
extern u32 data_021f95f8;
extern u32 data_021f95f4;
extern u32 data_020fd450;
#pragma thumb off
void func_020bfc44(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_020fd450, src, (void *) (data_021f95f8 + offset - data_021f95f4), size, ((void *) 0),
                       ((void *) 0));
}
