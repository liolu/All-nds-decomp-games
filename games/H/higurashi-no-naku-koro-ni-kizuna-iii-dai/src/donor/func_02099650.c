/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020841e4 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020841e4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern void func_02099650(s32 index, u8 value);
extern u8 data_02113530[];
extern s32 (*data_021366b8[])(void);
extern s32 (*data_02136694[])(void);
void func_02099650(s32 index, u8 value) {
    data_02113530[index] = value;
}
