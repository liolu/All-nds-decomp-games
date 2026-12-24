/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02003230 from blue-dragon-awakened-shadow/src/donor/func_02003230.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_0207b3c0;
extern u16 data_020819a8;
extern u16 data_0207b3c0;
extern u16 data_020819a8;
void func_020027a0(u32 dispMode, u32 bgMode, u32 bg0_2d3d) {
    u32 cnt = (*(u32 *) ((0x04000000) | 0x0));

    data_020819a8 = dispMode;
    if (!data_0207b3c0) {
        dispMode = 0;
    }
    (*(u32 *) ((0x04000000) | 0x0)) = (cnt & ~0xf000f) | (dispMode << 16) | bgMode | (bg0_2d3d << 3);
    if (data_020819a8 == 0) {
        data_0207b3c0 = 0;
    }
}
