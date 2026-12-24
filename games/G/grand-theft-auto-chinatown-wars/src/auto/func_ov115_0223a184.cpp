/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
void func_02053330(...);
void func_02009ad8(...);
void func_0205aab8(...);
void func_020685d0(...);
void func_0205aa10(...);
void func_020560cc(...);
void func_0205a9a0(...);
void func_02007ac4(...);
s32 func_02004e6c(...);
s32 func_02004b54(...);
s32 func_020078ac(...);
void func_0200c48c(...);
s32 func_02004b6c(...);
void func_0200c4d0(...);
void func_020088d4(...);
void func_020627e4(...);
void func_020685fc(...);
void func_0206e820(...);
void func_0206f30c(...);
void func_0205a228(...);
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021e275c;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov115_0223c0c8;

void func_ov115_0223a184(s8 *arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 temp_r4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4_2;

    func_02053330(&data_021e1a3c, 2);
    var_r6 = (s32) (0);
    if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) == 5) &&
        ((M2C_FIELD(&data_021e275c, u8 *, 4) == 0xA) || (M2C_FIELD(&data_021e275c, u8 *, 4) == 0xF))) {
        M2C_FIELD(arg0, s8 *, 0x91C) = (s8) (1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x828) == 1) && (M2C_FIELD(arg0, s32 *, 0x81C) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x864) != 0) {
            var_r6 = (s32) (1);
            M2C_FIELD(arg0, u8 *, 0x864) -= 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x854) = (s8) (1);
            func_02009ad8(M2C_FIELD(arg0, s32 *, 0x818));
            func_02009ad8(M2C_FIELD(arg0, s32 *, 0x81C));
            func_0205aab8(arg0 + 0xA0, 1, 1);
            ((VC4 *) ((s8 *) (arg0) + 0x3E0))->v((s32) (1));
            ((VC3 *) ((s8 *) (arg0) + 0x3E0))->v((s32) (0), (s32) (1));
            func_020685d0(arg0 + 0x720);
            M2C_FIELD(arg0, s32 *, 0x828) = (s32) (3);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x828) == 3) {
        temp_r4 = (s32) (((s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x818), s32 *, 0x30) >> 0xC) - 0x100);
        func_0205aa10(arg0 + 0xA0, 0 - temp_r4, 0);
        func_0205aa10(arg0 + 0x1B4, 0x100 - temp_r4, 0);
        func_020560cc(arg0 + 0x3E0, temp_r4, 0);
    }
    if ((var_r6 != 0) || (M2C_FIELD(arg0, u8 *, 0x864) != 0) || (temp_r0 = M2C_FIELD(arg0, s32 *, 0x81C), (temp_r0 == 0)) ||
        (M2C_FIELD(temp_r0, s32 *, 0x24) != 0)) {
        return;
    }
    ((VC2 *) ((s8 *) (arg0) + 0xA0))->v((s32) (0), (s32) (1));
    ((VC1 *) ((s8 *) (arg0) + 0x1B4))->v((s32) (0));
    ((VC0 *) ((s8 *) (arg0) + 0x1B4))->v((s32) (1), (s32) (1));
    func_0205a9a0(arg0 + 0x1B4);
    M2C_FIELD(arg0, s32 *, 0x828) = (s32) (0);
    temp_r1                       = (s32) (M2C_FIELD(arg0, s32 *, 0x80C));
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x80C) = (s32) (0);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x810));
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x810) = (s32) (0);
    }
    temp_r4_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x858));
    if (temp_r4_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x80C) = (s32) (func_020078ac(&data_027e0118, func_02004b54(func_02004e6c(), 0x91), 2, 0, 0x114,
                                                             1, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0));
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x80C), 1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x810) = (s32) (func_020078ac(
            &data_027e0118, func_02004b54(func_02004b6c(), *((M2C_UNK *) ((s8 *) &data_ov115_0223c0c8 + (temp_r4_2 * 4)))), 2,
            0, 0x114, 1, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0));
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x810), 1);
        func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x810), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x830) = (s32) (0);
    func_020088d4(&data_02178a30, 1, 2);
    M2C_FIELD(arg0, s32 *, 0x81C) = (s32) (0);
    func_020627e4(&data_021e1a48);
    func_020685fc(arg0 + 0x550);
    M2C_FIELD(arg0, s8 *, 0x854) = (s8) (0);
    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 5) {
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 2, 0x6E, 0x58, 0x54B);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 2, 0xC8, 0xD, 0x54C);
    }
    func_0205a228(arg0 + 0x1B4, 0, 0);
}
}
