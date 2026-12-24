/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020880d4 from https://github.com/watamelonman/smtsj-decomp libs/CRI/cri_02087ef8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
typedef struct Cri02087ef8State {
    u32 unk_00;
    s32 unk_04;
    u8 pad_08[0x80];
    s32 unk_88;
    u32 unk_8c;
    s32 unk_90;
    s32 unk_94;
    u8 pad_98[0x14];
    s32 unk_ac;
    u8 pad_b0[8];
    void *unk_b8;
    u32 unk_bc;
    s32 unk_c0;
} Cri02087ef8State;
extern void func_020452cc(void *);
extern s32 func_02045290(void *);
extern void func_020452a0(void *);
extern void func_020455ac(void *);
extern s32 func_020455dc(void *);
extern s32 func_020455d4(void *);
extern void func_02045634(void *, s32);
extern void func_0204361c(Cri02087ef8State *state);
void func_0204361c(Cri02087ef8State *state) {
    void *handle = state->unk_b8;
    s32 i;
    if (func_02045290(handle) == 0) {
        state->unk_90 = 0;
        state->unk_88 = 0;
        func_020452cc(handle);
    }
    if (state->unk_04 == 1) {
        if (state->unk_ac == 0) {
            func_02045634(handle, 0);
        } else {
            func_02045634(handle, 1);
        }
        state->unk_88 = 0;
        func_020452a0(handle);
        state->unk_04 = 2;
    } else if (state->unk_04 == 2) {
        for (i = 0; i < state->unk_c0; i++) {
            func_020455ac(handle);
        }
        state->unk_90 = func_020455dc(handle) - state->unk_88;
        state->unk_88 += state->unk_90;
        state->unk_94 = func_020455d4(handle);
        if (func_02045290(handle) == 3) {
            func_020452cc(handle);
            state->unk_04 = 0;
        }
    }
}
