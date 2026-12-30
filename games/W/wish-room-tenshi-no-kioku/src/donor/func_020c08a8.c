/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020bdd10();
extern void func_020c08a8();
extern u32 data_021f9600;
extern u32 data_021f9614;
extern u32 data_021f9610;
extern s32 data_021f960c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020e6a1c[16];
void func_020c08a8() {
    u32 temp      = func_020bdd10();
    data_021f960c = (s32) temp;
    data_021f9600 = (u32) (data_020e6a1c[temp].blk1 << 0xC);
    data_021f9610 = (u32) (data_020e6a1c[temp].blk2 << 0xC);
    data_021f9614 = (u32) (data_020e6a1c[temp].szBlk1 << 0xC);
}
