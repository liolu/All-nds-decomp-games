/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* setEffectTileOffset from https://github.com/ReGame-Labs/dwds_decomp src/battle/characters/chr_system.c (license: MIT),
 * reused by tools/donor_match.py */
typedef signed short s16;
extern void func_01ffa880(s16 x, s16 y);
extern s16 data_027e0138;
extern s16 data_027e0144;
void func_01ffa880(s16 x, s16 y) {
    data_027e0144 = x;
    data_027e0138 = y;
}
