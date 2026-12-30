/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov071_022119bc from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/overlays/ov071/overlay071_recovery.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern void func_02099e8c(void *);
extern void func_02099f2c(void *, const void *, const void *);
void func_02099e8c(void *record);
void func_02099f2c(void *out, const void *left, const void *right) {
    func_02099e8c(out);
    (*(s32 *) ((u8 *) (out) + (4))) = (*(const s32 *) ((u8 *) (left) + (4))) - (*(const s32 *) ((u8 *) (right) + (4)));
    (*(s32 *) ((u8 *) (out) + (8))) = (*(const s32 *) ((u8 *) (left) + (8))) - (*(const s32 *) ((u8 *) (right) + (8)));
}
