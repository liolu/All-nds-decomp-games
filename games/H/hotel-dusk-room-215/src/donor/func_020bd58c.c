/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02001480 from atama-de-do-kotencotenco/src/donor/func_02001480.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_020fcf48;
extern u16 data_021f9550;
extern u16 data_020fcf48;
extern u16 data_021f9550;
void func_020bd58c(u32 dispMode, u32 bgMode, u32 bg0_2d3d) {
    u32 cnt = (*(u32 *) ((0x04000000) | 0x0));

    data_021f9550 = dispMode;
    if (!data_020fcf48) {
        dispMode = 0;
    }
    (*(u32 *) ((0x04000000) | 0x0)) = (cnt & ~0xf000f) | (dispMode << 16) | bgMode | (bg0_2d3d << 3);
    if (data_021f9550 == 0) {
        data_020fcf48 = 0;
    }
}
