/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200498c from atama-de-do-kotencotenco/src/donor/func_0200498c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_020c38d4(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020c3780(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_020c3588(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020c0458(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_020c3780(dmaNo, src, dest, size);
    } else {
        func_020c38d4(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020c3588(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020c38d4(src, dest, size);
    }
}
extern u32 data_021f9590;
extern u32 data_021f9580;
extern u32 data_021f9594;
extern u32 data_020fcf4c;
#pragma thumb off
void func_020c0458(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_021f9590) {
        temp = (void *) (data_021f9580 + offset);
    } else {
        if ((offset + size) < data_021f9594) {
            temp = (void *) (data_021f9580 + offset);
        } else if (offset >= data_021f9594) {
            temp = (void *) (data_021f9590 + offset - data_021f9594);
        } else {
            void *temp2 = (void *) data_021f9590;
            u32 temp1   = data_021f9594 - offset;
            temp        = (void *) (data_021f9580 + offset);
            GXi_DmaCopy32(data_020fcf4c, src, temp, temp1);
            GXi_DmaCopy32Async(data_020fcf4c, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_020fcf4c, src, temp, size, ((void *) 0), ((void *) 0));
}
