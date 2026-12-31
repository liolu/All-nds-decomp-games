/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b59dc from pokemon-version-argent-soulsilver/src/donor/func_020b59dc.c (same code in another game of this workspace), reused by tools/donor_match.py */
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
extern void func_0201ddc4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern NNSGfdTexVramSlot data_02092eac[5];
extern NNSGfdTexVramSlot *data_02092e90[7];
void func_0201ddc4(u32 a, u32 b, u32 c, u32 d, u32 e) {
    data_02092e90[2] = &data_02092eac[a];
    data_02092e90[3] = &data_02092eac[b];
    data_02092e90[4] = &data_02092eac[c];
    data_02092e90[5] = &data_02092eac[d];
    data_02092e90[6] = &data_02092eac[e];
}
