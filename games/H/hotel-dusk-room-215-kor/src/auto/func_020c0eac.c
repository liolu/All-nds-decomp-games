/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200377c from projets/farm-frenzy/src/donor/func_0200377c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern UnkGxLoad3dState data_021f9fdc;
extern const u16 data_020e7880[8];
extern s32 func_020bf708(void);
void func_020c0eac(void) {
    s32 bank                       = func_020bf708();
    data_021f9fdc.texPlttBank      = bank;
    data_021f9fdc.texPlttStartAddr = data_020e7880[bank >> 4] << 12;
}
