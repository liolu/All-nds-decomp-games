/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef unsigned int u32;

typedef unsigned short u16;

typedef int s32;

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

extern UnkGxLoad3dState data_020385b8;

extern const u16 data_02034758[16][3];

extern s32 func_0200a4ec(void);

typedef unsigned char u8;

extern u32 GXi_DmaId;

extern void MIi_CpuCopy32(const void *src, void *dest, u32 size);

extern void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);

extern void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);

/* func_02005c4c from projets/blue-dragon-awakened-shadow/src/donor/func_02005c4c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
void func_0200c1d0(void) {
    s32 bank                    = func_0200a4ec();
    data_020385b8.texBank       = bank;
    data_020385b8.texStartAddr  = data_02034758[bank][0] << 12;
    data_020385b8.texStartAddr2 = data_02034758[bank][1] << 12;
    data_020385b8.texSize1      = data_02034758[bank][2] << 12;
}

/* func_02005ca8 from projets/blue-dragon-awakened-shadow/src/donor/func_02005ca8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
static inline void UnkGxCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, dest, size);
    } else {
        MIi_CpuCopy32(src, dest, size);
    }
}

static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        MI_DmaCopy32Async(dmaNo, src, dest, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, dest, size);
    }
}
