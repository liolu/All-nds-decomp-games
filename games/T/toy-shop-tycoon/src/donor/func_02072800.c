/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b5cd8 from pokemon-version-argent-soulsilver/src/donor/func_020b5cd8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct NNSGfdTexVramSlot {
    u32 cur;
    u32 end;
    u32 enable;
    u32 modeFlag;
    u16 kind;
    u16 pad_12;
    u32 base;
} NNSGfdTexVramSlot;
extern void func_02072800(u32 *src);
extern NNSGfdTexVramSlot data_02081840[5];
void func_02072800(u32 *src) {
    int i                = 0;
    int j                = i;
    NNSGfdTexVramSlot *t = data_02081840;

    for (; i < 5; i++) {
        t->cur = src[j];
        t->end = src[j + 1];
        j += 2;
        t++;
    }
}
