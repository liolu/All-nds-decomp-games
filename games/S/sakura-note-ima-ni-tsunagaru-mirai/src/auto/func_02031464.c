/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200dc40();
void func_0200abb0();
void func_0200abc4();
void func_0200abd8();
void func_0200abfc();
void func_0200ac20();
void func_0200ac34();
void func_0200ac48();
void func_0200ac5c();
void func_0200ac70();
void func_0200ac84();
void func_0200ac98();
void func_0200acac();
void func_0200acd4();
void func_0200a998();
void func_0200a9ac();
s32 func_0200a9c0();
s32 func_0200a9e4();
s32 func_0200aa08();
s32 func_0200aa1c();
s32 func_0200aa30();
void func_0200aa44();
void func_0200aa58();
void func_0200aa6c();
s32 func_0200aa80();
s32 func_0200aaa8();
void func_0200a72c();
void func_0200a74c();
void func_0200a7f4();
void func_02009dac();
void func_0200a03c();
void func_0200a18c();
void func_0200a28c();
void func_0200a864();
void func_0200a8e4();
s32 func_02031310();
void func_0200b2fc();
void func_0200b49c();
void func_0201dd7c();
void func_0200a338();
void func_0200a510();
s32 func_0202be10();
void func_0201de0c();
void func_0201e080();
void func_0200b5c4();
void func_02009b64();
void func_02009bcc();
void func_0200dcc4();
extern M2C_UNK data_021b1ae4;
extern M2C_UNK data_021bc558;

typedef enum { MD_A = 0, MD_B = 0x10, MD_C = 0x400000 } Mode;
static inline void SetDisp(Mode sel) {
    *(volatile u16 *) 0x04000304 = (u16) ((*(volatile u16 *) 0x04000304 & ~0x8000) | (sel << 0xF));
}

static inline void SetA(Mode v) {
    *(volatile u32 *) 0x04000000 = (u32) (*(volatile u32 *) 0x04000000 & 0xFFBFFF9F) | v;
}

static inline void SetA2(Mode v) {
    *(volatile u32 *) 0x04000000 = (u32) (*(volatile u32 *) 0x04000000 & 0xFFCFFFEF) | v;
}

static inline void SetB(Mode v) {
    *(volatile u32 *) 0x04001000 = (u32) (*(volatile u32 *) 0x04001000 & ~0x60) | v;
}

static inline void SetB2(Mode v) {
    *(volatile u32 *) 0x04001000 = (u32) (*(volatile u32 *) 0x04001000 & 0xFFCFFFEF) | v;
}

void func_02031464(void *arg0, s32 arg1) {

    func_0200dc40(&data_021bc558);
    SetDisp((Mode) M2C_FIELD(arg0, s32 *, 8));
    switch (arg1) {                                 /* irregular */
    case 0:
        func_0200abb0();
        func_0200abc4();
        func_0200abd8();
        func_0200abfc();
        func_0200ac20();
        func_0200ac34();
        func_0200ac48();
        func_0200ac5c();
        func_0200ac70();
        func_0200ac84();
        func_0200ac98();
        func_0200acac();
        func_0200acd4();
        break;
    case 1:
        func_0200a998();
        func_0200a9ac();
        func_0200a9c0();
        func_0200a9e4();
        func_0200aa08();
        func_0200aa1c();
        func_0200aa30();
        func_0200aa44();
        func_0200ac70();
        func_0200aa58();
        func_0200aa6c();
        func_0200aa80();
        func_0200aaa8();
        break;
    case 2:
        break;
    }
    if (M2C_FIELD(arg0, u16 *, 0) & 0x200) {
        func_0200a72c(0x1FF);
    } else if (M2C_FIELD(arg0, u16 *, 0) & 0x400) {
        func_0200a72c(0x1F3);
        func_0200a74c(4);
        func_0200a7f4(8);
    } else {
        if (M2C_FIELD(arg0, u16 *, 0) & 1) {
            func_02009dac(M2C_FIELD(arg0, s32 *, 0x20));
            func_0200a03c(M2C_FIELD(arg0, s32 *, 0x24));
        }
        if (M2C_FIELD(arg0, u16 *, 0) & 2) {
            func_0200a74c(M2C_FIELD(arg0, s32 *, 0x40));
            func_0200a7f4(M2C_FIELD(arg0, s32 *, 0x44));
        }
        if (M2C_FIELD(arg0, u16 *, 0) & 4) {
            func_0200a18c(M2C_FIELD(arg0, s32 *, 0x28));
            func_0200a28c(M2C_FIELD(arg0, s32 *, 0x2C));
        }
        if (M2C_FIELD(arg0, u16 *, 0) & 8) {
            func_0200a864(M2C_FIELD(arg0, s32 *, 0x48));
            func_0200a8e4(M2C_FIELD(arg0, s32 *, 0x4C));
        }
        if (func_02031310() != 0) {
            if (M2C_FIELD(&data_021b1ae4, s32 *, 8) == 0) {
                func_0200b2fc();
                func_0200b49c();
                func_0201dd7c();
            }
            func_0200a338(M2C_FIELD(arg0, s32 *, 0x50));
            func_0200a510(M2C_FIELD(arg0, s32 *, 0x54));
            func_0202be10();
            if (M2C_FIELD(&data_021b1ae4, s32 *, 8) == 0) {
                func_0201de0c(1, 1);
                func_0201e080(0x4000, 1);
                M2C_FIELD(arg0, s32 *, 0x10) = 1;
                *(volatile u16 *) 0x04000060 &= 0xFFFFCFFD;
                *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
                *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
                func_0200b5c4(0, 0, 0x7FFF, 0, 0);
                *(volatile s32 *) 0x04000540 = 0;
            }
            M2C_FIELD(&data_021b1ae4, s32 *, 8) = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            SetA((Mode) M2C_FIELD(arg0, s32 *, 0x1C));
        } else {
            SetA2((Mode) M2C_FIELD(arg0, s32 *, 0x18));
        }
    }
    func_02009b64(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        SetB((Mode) M2C_FIELD(arg0, s32 *, 0x3C));
    } else {
        SetB2((Mode) M2C_FIELD(arg0, s32 *, 0x38));
    }
    func_02009bcc(M2C_FIELD(arg0, s32 *, 0x30));
    func_0200dcc4(&data_021bc558);
}
