/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_BeginLoadTexPltt from blue-dragon-awakened-shadow/src/donor/GX_BeginLoadTexPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
extern UnkGxLoad3dState data_020819e4;
extern const u16 data_02079598[8];
extern s32 func_020034a0(void);
void func_02004560(void) {
    s32 bank                       = func_020034a0();
    data_020819e4.texPlttBank      = bank;
    data_020819e4.texPlttStartAddr = data_02079598[bank >> 4] << 12;
}
