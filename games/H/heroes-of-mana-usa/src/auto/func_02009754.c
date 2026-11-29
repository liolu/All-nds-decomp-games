/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef unsigned int u32;

typedef unsigned char u8;

typedef volatile u8 vu8;

typedef unsigned short u16;

typedef int s32;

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

extern UnkGxVramState gGXState;

extern UnkGxVramState gGXState;

extern void func_02009754(u32 lcdc);

typedef volatile u16 vu16;

/* func_0200333c from projets/blue-dragon-awakened-shadow/src/donor/func_0200333c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
void func_02009754(u32 lcdc) {
    if (lcdc & 0x001) {
        (*(vu8 *) 0x04000240) = 0x80;
    }
    if (lcdc & 0x002) {
        (*(vu8 *) 0x04000241) = 0x80;
    }
    if (lcdc & 0x004) {
        (*(vu8 *) 0x04000242) = 0x80;
    }
    if (lcdc & 0x008) {
        (*(vu8 *) 0x04000243) = 0x80;
    }
    if (lcdc & 0x010) {
        (*(vu8 *) 0x04000244) = 0x80;
    }
    if (lcdc & 0x020) {
        (*(vu8 *) 0x04000245) = 0x80;
    }
    if (lcdc & 0x040) {
        (*(vu8 *) 0x04000246) = 0x80;
    }
    if (lcdc & 0x080) {
        (*(vu8 *) 0x04000248) = 0x80;
    }
    if (lcdc & 0x100) {
        (*(vu8 *) 0x04000249) = 0x80;
    }
}
