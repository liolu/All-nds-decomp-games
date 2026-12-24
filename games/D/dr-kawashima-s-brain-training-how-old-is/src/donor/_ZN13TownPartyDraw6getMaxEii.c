/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FX_Max from https://github.com/pret/pokeplatinum src/fx_util.c (license: none), reused by tools/donor_match.py */
typedef signed long s32;
typedef s32 fx32;
extern fx32 _ZN13TownPartyDraw6getMaxEii(fx32 a, fx32 b);
fx32 _ZN13TownPartyDraw6getMaxEii(fx32 a, fx32 b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}
