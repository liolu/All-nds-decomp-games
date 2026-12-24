/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020bda24();
extern void func_020c05bc();
extern u32 data_021f9580;
extern u32 data_021f9594;
extern u32 data_021f9590;
extern s32 data_021f958c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020e6840[16];
void func_020c05bc() {
    u32 temp      = func_020bda24();
    data_021f958c = (s32) temp;
    data_021f9580 = (u32) (data_020e6840[temp].blk1 << 0xC);
    data_021f9590 = (u32) (data_020e6840[temp].blk2 << 0xC);
    data_021f9594 = (u32) (data_020e6840[temp].szBlk1 << 0xC);
}
