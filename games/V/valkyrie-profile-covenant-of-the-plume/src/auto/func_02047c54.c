/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02139b34 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0213999C.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int BOOL;
typedef struct Unk_020895a0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkc;
    s32 unk10;
} Unk_020895a0;
typedef struct Elem_02089220 {
    s16 field;
    u8 pad[0x3e];
} Elem_02089220;
extern void func_0200e314();
typedef struct {
    u8 pad0;
    u8 state;
    u8 flag2;
    u8 pad3[5];
    u32 field8;
    u8 padc[0x54];
    s16 field60;
    u8 pad62[0x46];
    u8 flaga8;
    u8 pada9[3];
    u32 fieldac, fieldb0, fieldb4, fieldb8, fieldbc;
} State_02139be8;
extern char data_0215ccac[];
extern char data_0215ccd8[];
extern char data_0215cab0[];
extern char data_0215cae0[];
extern char data_0215cb10[];
extern char data_0215cb40[];
extern char data_0215cb70[];
extern char data_0215cba0[];
extern char data_0215cbd4[];
extern char data_0215cc04[];
extern void func_02126c20(const char *);
extern void *func_02138fd0(void *, s32);
extern void *func_02138f34(void *, s32);
extern void func_02130880(void *, u8 *, u32);
extern void func_021309c8(void *);
extern s32 func_02126c88(void *);
extern void func_021396e8(u8 *, u32);
extern void func_02126c98(void *, s32);
extern void func_02126cb0(void *, u32, u32, u32, u32);
extern void func_02126e50(void *, void *, void *, s32);
extern void func_02126e60(void *, void *, void *, s32);
extern void func_02139a9c();
extern void func_02126c00(void);
extern void func_02126c0c(void);
extern void func_0213937c(void *, void *);
extern void func_02139450(u8 *, u8 *, s32, u8);
extern void func_02126c00(void);
extern void func_02126c0c(void);
extern void func_02139804(void *);
extern void func_021398d0(void *);
extern void func_0213999c(u8 *, u8 *);
extern char data_0215cc64[];
extern void (*data_0209c7dc[])(void *, s32, void *);
extern s32 func_020138b8(const void *, const void *, u32);
extern u32 func_02126c90(void *);
extern void func_02046550(s32, s32, void *);
typedef void (*Fn3)(void *, s32, u32);
typedef void (*Fn2)(void *, s32);
typedef struct {
    u8 pad[0x38];
    Fn3 f38;
} Vt3;
typedef struct {
    u8 pad[0x30];
    Fn2 f30;
} Vt2;
extern void func_0212a9f4(void);
extern void func_02139be8(u32, u32, u32);
extern void func_0212a9f8(void);
extern void func_02126d40(void *);
void func_0213999c(u8 *arg0, u8 *arg1);
s32 func_02139a34(u8 *arg0);
void func_02139a9c(void *arg0, void *arg1);
s32 func_02139ab8(u8 *arg0, s32 arg1, u16 *arg2);
void func_02047c54(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 val = (*(s32 *) (arg0 + arg2 * 4 + 4) - 0x40) & 0x3ff;
    u8 *p   = arg0 + 0x14 + (arg2 << 11);
    u8 *dst = p + val * 2;
    s32 c;
    *(s32 *) (arg0 + arg2 * 4 + 4) = val;
    c                              = *(s32 *) (arg0 + 0xc);
    if ((arg1 & 0x1f) != 0 || (c & 0x1f) != 0) {
        while (1) {
        }
    }
    func_02046550(arg1, c, dst);
    data_0209c7dc[*(s32 *) ((u8 *) arg0 + 4 + arg2 * 4) >> 6](p + *(s32 *) ((u8 *) arg0 + 4 + arg2 * 4) * 2,
                                                              *(u32 *) (arg0 + 0x10), arg3);
}
void func_02139bbc(u32 arg0, u32 arg1, u32 arg2);
extern void func_0212824c(void *);
extern void func_0212bda8(const char *);
extern void func_0212be08(const char *, const char *);
extern void func_0212bf38(u32, u32, void *, s32);
extern s32 func_0212e5d4(u32, u32, u32, u32 *, u32 *, u32 *);
extern void func_02128880(void *, s32);
void func_02139be8(u32 arg0, u32 arg1, u32 arg2);
