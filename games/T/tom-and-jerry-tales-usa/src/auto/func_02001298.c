#include "m2c.h"
typedef struct {
    u8 language;
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u16 nickName[10];
    u16 nickNameLength;
    u16 comment[26];
    u16 commentLength;
} OwnerInfo;
extern u16 data_02086b64[];
extern u8 data_0206e684[];
extern u8 data_0206e6a8[];
extern u8 data_0206e678[];
extern u8 data_0206e69c[];
extern u8 data_020692a4[];
extern u8 data_0206e668[];
extern u8 data_0206e690[];
void func_0204f000(void);
u32 func_020506b4(void);
void func_02050ed8(void);
void func_02050b48(void);
void func_02051584(void);
void func_0204bfc8(void);
void func_0204bfcc(void);
void func_0204c14c(void);
void func_0204edfc(u32, void (*)(void));
void func_0204ef40(u32);
void func_0204c118(void);
void func_0204cbe0(u32);
void func_02051f08(u32, void *, u32);
void func_0204d038(void);
void func_0204d62c(void);
void func_0204d7cc(void);
void func_0204c1d0(u32, u32, u32);
void func_0204d924(u32, u32, u32, u32, u32);
void func_0204db4c(s32, s32, s32, s32, s32, s32, s32, void *);
void func_02050b8c(void);
void func_020518e4(OwnerInfo *);
void func_0205203c(void *, void *, u32);
void func_02030210(u32, u32);
void func_020405ec(void);
void func_0200e148(void);
void func_02030c70(void);
void func_02030ea8(void);
void func_02030ed0(u32);
void func_02030d90(void *, u32);
s32 func_02030f18(void *, void *, void *, void *);
void func_02030df0(void *);
u64 func_02051664(void);
void func_0203010c(u32);
void func_020099d4(void);
void func_0203cc40(u32, u32);
void func_0203f47c(void);
void func_0203f5bc(void);
void func_0203f7a0(u32);
void func_0203f7b0(u32);
void func_020011fc(void);
static inline u16 setIME(u16 v) {
    u16 prev                    = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = v;
    return prev;
}

static inline void G3X_AlphaTest_(int e) {
    if (e) {
        *(volatile u16 *) 0x4000060 = (u16) ((*(volatile u16 *) 0x4000060 & ~0x3000) | 8);
    }
}
static inline void G3X_AntiAlias_(int e) {
    if (e) {
        *(volatile u16 *) 0x4000060 = (u16) ((*(volatile u16 *) 0x4000060 & ~0x3000) | 0x10);
    }
}
static inline void G2_BlendNone_(void) {
    *(volatile u16 *) 0x4000050 = 0;
}
static inline void G3_SwapBuffers_(int s, int b) {
    *(volatile u32 *) 0x4000540 = (u32) ((b << 1) | s);
}

static inline void G2_SetBG1Priority_(int p) {
    *(volatile u16 *) 0x400000A = (u16) ((*(volatile u16 *) 0x400000A & ~3) | p);
}
static inline void G2_BG1Mosaic_(int e) {
    if (e) {
        *(volatile u16 *) 0x400000A |= 0x40;
    } else {
        *(volatile u16 *) 0x400000A &= ~0x40;
    }
}
void func_02001298(void) {
    OwnerInfo info;
    u16 len;
    func_0204f000();
    if (func_020506b4() & 2) {
        func_02050ed8();
    }
    func_02050b48();
    func_02051584();
    func_0204bfc8();
    func_0204bfcc();
    func_0204c14c();
    *(volatile u32 *) 0x4001000 &= ~0x10000;
    func_0204edfc(1, func_020011fc);
    func_0204ef40(1);
    setIME(1);
    func_0204c118();
    func_0204cbe0(0x1FF);
    func_02051f08(0, (void *) 0x6800000, 0xA4000);
    func_0204d038();
    func_02051f08(0xC0, (void *) 0x7000000, 0x400);
    func_02051f08(0, (void *) 0x5000000, 0x400);
    func_02051f08(0xC0, (void *) 0x7000400, 0x400);
    func_02051f08(0, (void *) 0x5000400, 0x400);
    func_0204d62c();
    func_0204d7cc();
    func_0204c1d0(1, 0, 1);
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | 0x1300;
    *(volatile u16 *) 0x4000008 = (u16) ((*(volatile u16 *) 0x4000008 & ~3) | 3);
    *(volatile u16 *) 0x400000A = (u16) ((*(volatile u16 *) 0x400000A & 0x43) | 0x700);
    G2_SetBG1Priority_(0);
    G2_BG1Mosaic_(0);
    *(volatile u16 *) 0x4000060 = (u16) ((*(volatile u16 *) 0x4000060 & ~0x3000) | 8);
    *(volatile u16 *) 0x4000060 = (u16) ((*(volatile u16 *) 0x4000060 & ~0x3000) | 0x10);
    *(volatile u16 *) 0x4000050 = 0;
    *(volatile u32 *) 0x4000540 = 3;
    func_0204d924(0, 10, 0x7FFF, 0x3F, 0);
    *(volatile u32 *) 0x4000580 = 0xBFFF0000;
    func_0204db4c(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0x1000, 1, 0);
    *(volatile u32 *) 0x400044C = 0;
    func_02050b8c();
    func_020518e4(&info);
    len = (info.nickNameLength > 10) ? 10 : info.nickNameLength;
    func_0205203c(info.nickName, data_02086b64, len * 2);
    data_02086b64[len] = 0;
    func_02030210(0, 1);
    func_020405ec();
    func_0200e148();
    func_02030c70();
    func_02030ea8();
    func_02030ed0(0x25800);
    func_02030d90(data_0206e684, 0x16BC00);
    func_02030d90(data_0206e6a8, 0x8C00);
    func_02030d90(data_0206e678, 0x4B000);
    func_02030ea8();
    func_02030d90(data_0206e69c, 0x302);
    func_02030f18(data_020692a4, data_0206e668, data_0206e6a8, data_0206e678);
    func_02030df0(data_0206e690);
    func_02030ea8();
    func_0203010c((u32) (func_02051664() & 0xFFFFFFFF));
    func_020099d4();
    func_0203cc40(0, 0);
    func_0203f47c();
    func_0203f5bc();
    func_0203f7a0(0x7F);
    func_0203f7b0(0x7F);
}
