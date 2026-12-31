/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_BeginLoadClearImage from blue-dragon-awakened-shadow/src/donor/GX_BeginLoadClearImage.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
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
extern UnkGxLoad3dState data_020a5e4c;
extern s32 func_0200aa30(void);
void func_0200c7c8(void) {
    data_020a5e4c.clearImageBank = func_0200aa30();

    switch (data_020a5e4c.clearImageBank) {
        case 0x02:
        case 0x03:
            data_020a5e4c.clearImageAddr = 0x6800000;
            break;
        case 0x08:
        case 0x0c:
            data_020a5e4c.clearImageAddr = 0x6840000;
            break;
        case 0x01:
            data_020a5e4c.clearImageAddr = 0x67e0000;
            break;
        case 0x04:
            data_020a5e4c.clearImageAddr = 0x6820000;
            break;
        default:
            break;
    }
}
