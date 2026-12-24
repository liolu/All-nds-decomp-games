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
    virtual void v(s32);
};
extern "C" {
void func_02009ad8(...);
void func_020685d0(...);
void func_0206e820(...);
void func_0206f30c(...);
void func_ov112_02238c24(...);
extern M2C_UNK data_021e263c;

void func_ov112_022391f8(s8 *arg0) {
    s32 temp_r1;

    func_02009ad8(M2C_FIELD(arg0, s32 *, 0x978));
    func_020685d0(arg0 + 0x270);
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0xA04));
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xA00) = (s32) (6);
        ((VC3 *) ((s8 *) (arg0) + 0x358))->v((s32) (1));
        ((VC2 *) ((s8 *) (arg0) + 0x358))->v((s32) (0), (s32) (1));
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0x79, 0x5E, 0x552);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0xE1, 0x1E, 0x548);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0xC8, 0x15, 0x550);
        return;
    } else if (temp_r1 == 2) {
        M2C_FIELD(arg0, s32 *, 0xA00) = (s32) (7);
        ((VC1 *) ((s8 *) (arg0) + 0x46C))->v((s32) (1));
        ((VC0 *) ((s8 *) (arg0) + 0x46C))->v((s32) (0), (s32) (1));
        func_ov112_02238c24(arg0);
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0x79, 0x5E, 0x551);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0xE4, 0x32, 0x548);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0xC8, 0x15, 0x550);
        return;
    }
}
}
