/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02087f20 from https://github.com/watamelonman/smtsj-decomp libs/CRI/cri_02087ef8.c (license: none), reused by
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
typedef struct Cri02087ef8Parent {
    u32 unk_00;
    Cri02087ef8State *unk_04;
    u8 pad_08[0x50];
    s32 unk_58;
    s32 unk_5c;
} Cri02087ef8Parent;
typedef struct Cri02087ef8Context {
    u32 unk_00;
    Cri02087ef8Parent *unk_04;
    u8 pad_08[8];
    void *unk_10;
    u32 unk_14;
    u32 unk_18;
} Cri02087ef8Context;
extern char data_020e5264[], data_020e528c[], data_020e52b8[], data_021488c4[];
extern void (*data_0210a450)(Cri02087ef8Context *);
extern void (*data_021094d4)(Cri02087ef8State *);
extern s32 (*data_021094c8)(void *);
extern s32 (*data_021094cc)(void *);
extern s32 (*data_021094d0)(void *);
extern void (*data_021094e4)(void *, s32);
extern void func_02037728(const char *message);
extern void func_0203a4e8(void);
extern void func_0203e800(void);
extern void func_0203e80c(void);
extern void func_0204501c(void);
extern void *func_0204512c(void *, s32, void *, void *, s32);
extern s32 func_02045298(void *);
extern void func_020455e4(void *, s32, s32);
extern void func_02045610(void *, s32);
extern void func_02043588(Cri02087ef8Context *context);
extern void func_020435a8(Cri02087ef8Context *context);
extern s32 func_02043604(void *handle);
extern s32 func_02043610(void *handle);
extern void func_0204361c(Cri02087ef8State *state);
void func_02043468(Cri02087ef8Context *context, void *storage, s32 size) {
    Cri02087ef8Parent *parent;
    Cri02087ef8State *state;
    void *source;
    void *handle;
    if (!context || !storage) {
        func_02037728(data_020e5264);
        return;
    }
    if (size < 0x1800) {
        func_02037728(data_020e528c);
        return;
    }
    func_0203a4e8();
    func_02043588(context);
    func_0204501c();
    parent = context->unk_04;
    source = context->unk_10;
    state  = parent->unk_04;
    func_0203e800();
    handle = func_0204512c(source, 1, &context->unk_18, storage, size);
    if (!handle) {
        func_02037728(data_020e52b8);
        return;
    }
    state->unk_b8 = handle;
    data_0210a450 = func_020435a8;
    data_021094d4 = func_0204361c;
    data_021094c8 = func_02043610;
    data_021094cc = func_02043604;
    data_021094d0 = func_02045298;
    data_021094e4 = func_02045610;
    func_020455e4(handle, parent->unk_58, parent->unk_5c);
    func_0203e80c();
}
void func_02043588(Cri02087ef8Context *context);
void func_020435a8(Cri02087ef8Context *context);
s32 func_02043604(void *handle);
s32 func_02043610(void *handle);
void func_0204361c(Cri02087ef8State *state);
