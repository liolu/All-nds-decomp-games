/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200498c from atama-de-do-kotencotenco/src/donor/func_0200498c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void MIi_CpuCopy32(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
extern void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void GX_LoadTex(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, dest, size);
    } else {
        MIi_CpuCopy32(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        MI_DmaCopy32Async(dmaNo, src, dest, size, callback, arg);
    } else {
        MIi_CpuCopy32(src, dest, size);
    }
}
extern u32 data_0203a3c8;
extern u32 data_0203a3b8;
extern u32 data_0203a3cc;
extern u32 GXi_DmaId;
#pragma thumb off
void GX_LoadTex(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_0203a3c8) {
        temp = (void *) (data_0203a3b8 + offset);
    } else {
        if ((offset + size) < data_0203a3cc) {
            temp = (void *) (data_0203a3b8 + offset);
        } else if (offset >= data_0203a3cc) {
            temp = (void *) (data_0203a3c8 + offset - data_0203a3cc);
        } else {
            void *temp2 = (void *) data_0203a3c8;
            u32 temp1   = data_0203a3cc - offset;
            temp        = (void *) (data_0203a3b8 + offset);
            GXi_DmaCopy32(GXi_DmaId, src, temp, temp1);
            GXi_DmaCopy32Async(GXi_DmaId, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0), ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(GXi_DmaId, src, temp, size, ((void *) 0), ((void *) 0));
}
