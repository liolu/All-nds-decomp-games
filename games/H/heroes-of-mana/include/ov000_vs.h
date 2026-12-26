/* Versus rules: the values received from the parent console and the ones shown on the rules screen. */
#ifndef OV000_VS_H
#define OV000_VS_H

typedef struct {
    s16 unk_0;
    u8 unk_2[6];
    u32 changed;
    u8 unk_C[0xA8];
} Ov121VsState;

typedef struct {
    u8 unk_0[0x58];
    u32 unk_58_0 : 1;
    u32 unk_58_1 : 1;
    u32 unk_58_2 : 8;
    u32 unk_58_10 : 4;
    u32 unk_58_14 : 4;
    u32 unk_58_18 : 4;
    u32 unk_58_22 : 4;
    u32 unk_58_26 : 6;
    u8 unk_5C[0x64];
} Ov121VsRules;

extern s32 data_ov000_02051540;
extern u8 data_ov003_020b532c[];
extern Ov121VsState data_ov121_020f5cac;
extern Ov121VsRules data_ov121_020f5d60;

#endif
