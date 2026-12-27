#include "m2c.h"
typedef struct S {
    u8 pad0[0x42];
    s8 f42; /* 0x42 */
    u8 pad1[0x1];
    u8 f44[0x17]; /* 0x44 */
    u8 f5b; /* 0x5B */
    u8 pad2[0x12];
    s8 f6e; /* 0x6E */
    u8 pad3[0x17];
    s8 f86; /* 0x86 */
    u8 pad4[0x17];
    s8 f9e; /* 0x9E */
    u8 pad5[0x17];
    s8 fb6; /* 0xB6 */
    u8 pad6[0x40D];
    s32 f4c4; /* 0x4C4 */
    s32 f4c8; /* 0x4C8 */
    u8 pad7[0x16];
    s16 f4e2; /* 0x4E2 */
    u8 f4e4; /* 0x4E4 */
    u8 pad8[0x3];
    s32 f4e8; /* 0x4E8 */
    u8 pad9[0x8];
    u8 f4f4[0x10]; /* 0x4F4 */
    u8 pad10[0x6BF0];
    s8 f70f4; /* 0x70F4 */
    u8 pad11[0x17];
    s16 f710c; /* 0x710C */
} S;
extern void func_020a1d08(void *, s32, s32, s32, void *, s32);
extern void func_020a1df8(void *, s32, s32, s32, s32);
extern void func_020a1ef8(void *, s32, s32, s32, s32, s32);
extern void func_020cb74c(s32, s32);
extern void func_02131978(void *, s32, s32);
extern void func_02131a8c(void *);
extern void func_02144424(s32, void *, s32);
extern u8 data_021939fc[];
extern u8 data_02193a00[];
extern u8 data_02193a04[];

void func_02098ef4(S *s) {
    s32 t;
    if (s->f4e4 != 1) {
        return;
    }
    t       = s->f4e8 - 1;
    s->f4e8 = t;
    if (t == 0) {
        s->f4e4 = 0;
    }
    t = s->f4e8;
    if (t == 0xB3) {
        func_02144424(0x801F, s->f4f4, 0x600);
        func_020a1ef8(s->f4f4, 0x261, 0x16, 4, 2, 8);
        func_020a1ef8(s->f4f4, 0x2A1, 0xE, 4, 2, 8);
        func_020a1ef8(s->f4f4, 0x3B, 0x12, 4, 2, 8);
        func_020a1df8(s->f4f4, 0x1A1, 6, 6, 7);
        func_020a1d08(s->f4f4, 0x266, 2, 8, data_02193a00, s->f4c4);
        func_020a1ef8(s->f4f4, 0x268, 0xA, 1, 2, 8);
        func_020a1d08(s->f4f4, 0x269, 2, 8, data_02193a04, s->f4c8);
        func_020a1d08(s->f4f4, 0x2A6, 5, 9, data_021939fc, s->f4e2);
        func_02131978(s->f44, s->f70f4 - 1, 0);
        s->f6e = 1;
    } else if (t == 0x78) {
        switch (s->f710c) {
            default:
                break;
            case 0:
                func_020cb74c(0xB0, 2);
                break;
            case 1:
                func_020cb74c(0xB2, 2);
                break;
            case 2:
                func_020cb74c(0xB0, 2);
                break;
            case 3:
                func_020cb74c(0xB4, 2);
                break;
            case 19:
                func_020cb74c(0xB8, 2);
                break;
            case 20:
                func_020cb74c(0xBA, 2);
                break;
            case 21:
                func_020cb74c(0xB6, 2);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                func_020cb74c(0xAD, 2);
                break;
            case 16:
            case 17:
            case 18:
                func_020cb74c(0xAF, 2);
                break;
        }
    }
    t = s->f4e8;
    if (t == 0xA0 || t == 0x78 || t == 0x50) {
        s->f86 = 0;
        s->f9e = 0;
        s->fb6 = 0;
    } else if (t == 0x8C || t == 0x64 || t == 0x3C) {
        s->f86 = 1;
        s->f9e = 1;
        s->fb6 = 1;
    }
    func_02131a8c(s->f44);
    if (s->f5b != 0) {
        return;
    }
    s->f70f4 = s->f70f4 - 1;
    if (s->f70f4 == 0) {
        s->f42 = 0;
    }
    func_02131978(s->f44, s->f70f4 - 1, 0);
}
