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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void v(s32);
};
extern "C" {
s32 func_01ff8ae0(...);
s32 *func_01ff95a0(...);
M2C_UNK func_020d4a68(...);
M2C_UNK func_020d4ce8(...);
M2C_UNK func_020d9ac0(...);
extern M2C_UNK data_02166ee4;
extern M2C_UNK data_021726e0;
extern u8 data_021ee310;
extern M2C_UNK data_021efbf4;

s8 *func_020d965c(s8 *arg0, M2C_UNK arg1, s8 *arg2, s16 *arg3, u8 arg4, u8 arg5, u16 arg6) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    u8 temp_r0;

    (*(s32 *) sp10) = 0x4000;
    func_020d4a68(arg0, arg1, 0xA, sp10, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_02166ee4);
    M2C_FIELD(arg0, u16 *, 0xA6)   = (u16) ((u16) arg6);
    M2C_FIELD(arg0, u8 *, 0xA8)    = (u8) ((u8) arg4);
    M2C_FIELD(arg0, u8 *, 0xA9)    = (u8) ((u8) arg5);
    M2C_FIELD(arg0, s8 *, 0xAA)    = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xAB)    = (s8) (0);
    M2C_FIELD(arg0, u16 *, 0x78)   = (u16) ((u16) M2C_FIELD(arg0, u16 *, 0xA6));
    M2C_FIELD(arg0, s8 *, 0xA0)    = (s8) (1);
    func_020d4ce8(arg0, 0x28);
    temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0xA8));
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x9C) =
                (s32) ((s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x1E)));
            M2C_FIELD(arg0, s16 *, 0x7A) = (s16) ((s16) ((s32) (0xB33 * *arg3) >> 0xC));
            M2C_FIELD(arg0, s16 *, 0x7C) = (s16) ((s16) ((s32) (0x199 * *arg3) >> 0xC));
            M2C_FIELD(arg0, s8 *, 0x82)  = (s8) (0);
            M2C_FIELD(arg0, s8 *, 0x81)  = (s8) (0xF);
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 0xA2) = (u8) ((u8) ((M2C_FIELD(arg0, u8 *, 0xA2) & ~1) | 1));
            func_020d4ce8(arg0, 0x50);
            M2C_FIELD(arg0, s32 *, 0x9C) =
                (s32) ((s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x22)));
            M2C_FIELD(arg0, s8 *, 0xAA) = (s8) (5);
            (*(s32 *) sp4)              = (s32) *arg3;
            M2C_FIELD(sp4, s16 *, 4)    = (s16) ((s16) M2C_FIELD(arg2, s16 *, 0));
            M2C_FIELD(sp4, s16 *, 6)    = (s16) ((s16) M2C_FIELD(arg2, s16 *, 2));
            M2C_FIELD(sp4, s16 *, 8)    = (s16) ((s16) M2C_FIELD(arg2, s16 *, 4));
            func_020d9ac0(arg0, sp8, sp4);
            *arg3                        = (s16) ((s16) *arg3 >> 1);
            M2C_FIELD(arg0, s16 *, 0x7A) = (s16) ((s16) ((s32) (0xCCC * *arg3) >> 0xC));
            M2C_FIELD(arg0, s16 *, 0x7C) = (s16) ((s16) ((s32) (0x11E * *arg3) >> 0xC));
            M2C_FIELD(arg0, s8 *, 0x81)  = (s8) (0x1E);
            if (arg5 != 0) {
                M2C_FIELD(arg0, s8 *, 0x82) = (s8) (-1);
            }
            M2C_FIELD(arg0, s16 *, 0x74) = (s16) ((s16) (u8) (func_01ff8ae0(0x2000) - 0xE39));
            break;
        case 2:
            M2C_FIELD(arg0, s8 *, 0xAA) = (s8) (3);
            M2C_FIELD(arg0, s32 *, 0x9C) =
                (s32) ((s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x12)));
            M2C_FIELD(arg0, s16 *, 0x7A) = (s16) ((s16) ((s32) (0x666 * *arg3) >> 0xC));
            M2C_FIELD(arg0, s16 *, 0x7C) = (s16) ((s16) ((s32) (0x7A * *arg3) >> 0xC));
            M2C_FIELD(arg0, s8 *, 0x82)  = (s8) (0);
            break;
    }
    M2C_FIELD(arg0, s8 *, 0xA3) = (s8) (1);
    ((VC0 *) (arg0))->v((s32) (0));
    M2C_FIELD(arg0, u8 *, 0xA2) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0xA2) | 4));
    data_021ee310 += 1;
    return (s8 *) (arg0);
}
}
