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
    virtual void d8();
    virtual void v(s32, s32);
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
extern "C" {
void func_02056134(...);
void func_0200c420(...);
void func_020623ac(...);
void func_0205e8f4(...);
void func_0206e820(...);
void func_0206f30c(...);
void func_02053828(...);
void func_020624ec(...);
extern M2C_UNK data_021e1944;
extern M2C_UNK data_021e1a48;
extern s8 *data_021e1f78;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern M2C_UNK func_ov117_0223b318;

void func_ov117_02236564(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;

    ((VC2 *) ((s8 *) (arg0) + 0x3A8))->v((s32) (1), (s32) (1));
    func_02056134(arg0 + 0x3A8);
    ((VC1 *) ((s8 *) (arg0) + 0x2F0))->v((s32) (1), (s32) (1));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x47C));
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
    }
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x478));
    if (temp_r0_2 != 0) {
        func_0200c420(temp_r0_2, 0);
    }
    if (M2C_FIELD(&data_021e1944, u8 *, 0x18) == 0) {
        func_020623ac((s32) &data_021e1a48, 1);
    }
    temp_r0_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x738));
    if (temp_r0_3 != 0) {
        func_0200c420(temp_r0_3, 0);
    }
    func_0205e8f4(arg0 + 0x730, 0);
    temp_r0_4 = (s32) (M2C_FIELD(arg0, s32 *, 0x744));
    if (temp_r0_4 != 0) {
        func_0200c420(temp_r0_4, 0);
    }
    if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) != 4) && (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 0xB) &&
        (M2C_FIELD(&data_021e1944, u8 *, 0x18) == 0)) {
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x5D8));
        if (temp_r1 == 5) {
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 5, 0x6E, 0x58, 0x55E);
        } else if (temp_r1 == 3) {
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 5, 0x6E, 0x58, 0x560);
        } else {
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 5, 0x6E, 0x58, 0x55D);
        }
    }
    if (M2C_FIELD(&data_021e1944, u8 *, 0x18) == 0) {
        func_02053828((s32) &data_021e1f78);
        func_020624ec((s32) &data_021e1a48, 1, (s32) &func_ov117_0223b318, 1);
        if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 4) {
            ((VC0 *) (&data_021e1f78))->v((s32) (1), (s32) (1));
        }
    }
}
}
