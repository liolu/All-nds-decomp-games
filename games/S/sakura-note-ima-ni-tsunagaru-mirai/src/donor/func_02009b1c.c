/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020031e8 from blue-dragon-awakened-shadow/src/donor/func_020031e8.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_02092e14;
extern u16 data_020a5e10;
extern u16 data_02092e14;
extern u16 data_020a5e10;
void func_02009b1c(void) {
    data_02092e14 = 1;
    if (data_020a5e10 != 0) {
        (*(u32 *) ((0x04000000) | 0x0)) = ((*(u32 *) ((0x04000000) | 0x0)) & ~0x30000) | (data_020a5e10 << 16);
    } else {
        (*(u32 *) ((0x04000000) | 0x0)) |= 0x10000;
    }
}
