/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef unsigned int u32;

typedef unsigned short u16;

typedef unsigned char u8;

typedef int s32;

typedef volatile u8 vu8;

typedef struct {
    u16 lcdc;
    u16 bg;
    u16 obj;
    u16 arm7;
    u16 tex;
    u16 texPltt;
    u16 clearImage;
    u16 bgExtPltt;
    u16 objExtPltt;
    u16 subBg;
    u16 subObj;
    u16 subBgExtPltt;
    u16 subObjExtPltt;
} UnkGxVramState;

extern UnkGxVramState data_021b0384;

extern UnkGxVramState data_021b0384;

void func_0204c2dc(u32 lcdc);

/* GX_SetBankForSubBg from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/gx/gx_vramcnt.c (license: none),
 * reused by tools/donor_match.py */
void func_0204cc00(s32 subBg) {
    data_021b0384.lcdc  = ~subBg & (data_021b0384.lcdc | data_021b0384.subBg);
    data_021b0384.subBg = subBg;

    switch (subBg) {
        case 0x004:
            (*(vu8 *) 0x04000242) = 0x84;
            break;
        case 0x180:
            (*(vu8 *) 0x04000249) = 0x81;
        case 0x080:
            (*(vu8 *) 0x04000248) = 0x81;
            break;
        case 0x000:
        default:
            break;
    }
    func_0204c2dc(data_021b0384.lcdc);
}
