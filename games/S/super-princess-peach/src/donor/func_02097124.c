/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02094a74();
extern void func_02097124();
extern u32 data_0215e164;
extern u32 data_0215e178;
extern u32 data_0215e174;
extern s32 data_0215e170;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_0214284c[16];
void func_02097124() {
    u32 temp      = func_02094a74();
    data_0215e170 = (s32) temp;
    data_0215e164 = (u32) (data_0214284c[temp].blk1 << 0xC);
    data_0215e174 = (u32) (data_0214284c[temp].blk2 << 0xC);
    data_0215e178 = (u32) (data_0214284c[temp].szBlk1 << 0xC);
}
