/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020bfac8();
extern void func_020c2660();
extern u32 data_021fcac0;
extern u32 data_021fcad4;
extern u32 data_021fcad0;
extern s32 data_021fcacc;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020e9570[16];
void func_020c2660() {
    u32 temp      = func_020bfac8();
    data_021fcacc = (s32) temp;
    data_021fcac0 = (u32) (data_020e9570[temp].blk1 << 0xC);
    data_021fcad0 = (u32) (data_020e9570[temp].blk2 << 0xC);
    data_021fcad4 = (u32) (data_020e9570[temp].szBlk1 << 0xC);
}
