/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0207ad3c from https://github.com/watamelonman/smtsj-decomp libs/CRI/cri_0207a8d0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef struct Cri0207a8d0Work {
    u32 unk_000;
    u32 unk_004;
    void *unk_008;
    u8 unk_00c;
    s8 unk_00d, unk_00e, unk_00f;
    u8 pad_010[0x30];
    s32 unk_040, unk_044;
    void *unk_048;
    s32 unk_04c;
    s32 unk_050, unk_054, unk_058;
    s16 *unk_05c;
    s32 unk_060, unk_064, unk_068, unk_06c, unk_070;
    s32 unk_074;
    void (*unk_078)(void *, s32 *, s32 *, s32 *);
    void *unk_07c;
    void (*unk_080)(void *, u32, u32);
    void *unk_084;
    u32 unk_088, unk_08c;
    u32 unk_090;
    u32 unk_094;
    s16 unk_098;
    u8 pad_09a[0x12];
    u32 unk_0ac;
    u8 pad_0b0[0x30];
    s32 unk_0e0;
    u32 unk_0e4;
    void (*unk_0e8)(void *, s32, s32);
    void *unk_0ec;
} Cri0207a8d0Work;
extern void func_02035454(Cri0207a8d0Work *self);
extern void func_020362c4(Cri0207a8d0Work *self);
void func_020361e4(Cri0207a8d0Work *self);
void func_02036284(Cri0207a8d0Work *self) {
    if (self->unk_098 == 0) {
        func_020361e4(self);
    } else if (self->unk_098 == 10) {
        func_02035454(self);
    }
    if (self->unk_0e8) {
        func_020362c4(self);
    }
}
void func_020362c4(Cri0207a8d0Work *self);
