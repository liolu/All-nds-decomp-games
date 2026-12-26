/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 GX_ResetBankForTex();
extern void GX_BeginLoadTex();
extern u32 data_0203a3b8;
extern u32 data_0203a3cc;
extern u32 data_0203a3c8;
extern s32 data_0203a3c4;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} sTexStartAddrTable[16];
void GX_BeginLoadTex() {
    u32 temp      = GX_ResetBankForTex();
    data_0203a3c4 = (s32) temp;
    data_0203a3b8 = (u32) (sTexStartAddrTable[temp].blk1 << 0xC);
    data_0203a3c8 = (u32) (sTexStartAddrTable[temp].blk2 << 0xC);
    data_0203a3cc = (u32) (sTexStartAddrTable[temp].szBlk1 << 0xC);
}
