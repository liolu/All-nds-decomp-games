/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Overlay054_DisableWindow from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/overlays/ov054/overlay054_recovery.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned int u32;
void func_02057bd8(void) {
    volatile u32 *display = (volatile u32 *) 0x04000000;
    *display &= ~0xe000u;
}
