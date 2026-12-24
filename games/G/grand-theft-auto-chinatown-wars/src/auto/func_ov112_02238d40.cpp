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
extern "C" {
void func_02053330(...);
void func_020685d0(...);
void func_ov112_022364e8(...);
void func_02009a98(...);
void func_ov112_02238c24(...);
void func_ov112_02236a2c(...);
void func_0206e820(...);
void func_0206f30c(...);
void func_0206277c(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;

void func_ov112_02238d40(s8 *arg0) {
    func_02053330((s32) &data_021e1a3c, 2);
    if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x978), s32 *, 0x24) == 0) {
        M2C_FIELD(arg0, s32 *, 0xA00) = (s32) (1);
        func_020685d0((s32) (arg0 + 0xA0));
        ((VC1 *) ((s8 *)(arg0) + 0x46C))->v((s32) (1));
        ((VC0 *) ((s8 *)(arg0) + 0x46C))->v((s32) (0), (s32) (1));
        func_ov112_022364e8((s32) arg0, M2C_FIELD(arg0, s32 *, 0xA14));
        func_02009a98((s32) M2C_FIELD(arg0, s8 **, 0x978));
        func_ov112_02238c24((s32) arg0);
        func_ov112_02236a2c((s32) arg0, 0);
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0x79, 0x5E,  0x552);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0xC5, 0x5E,  0x553);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0xC8, 0x15,  0x550);
        func_0206277c((s32) &data_021e1a48);
    }
}
}
