#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void v();
};
extern "C" {
void func_02027e70(...);
s32 func_0208a778(...);
void func_02007aa8(...);
void func_02007a88(...);
void func_02027570(...);
void func_0208033c(...);
void func_02085468(...);
s32 func_02084c34(...);
void func_0208cd2c(...);
void func_02065b84(...);
void func_020079d8(...);
void func_0208b83c(...);
void func_02083f6c(...);
void func_0208bc08(...);
void func_0200a4b8(...);
void func_02028264(...);
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov026_022009a0(s8 *arg0, s32 arg1) {
    s8 **temp_r0;

    func_02027e70(arg0 + 0xC, arg1);
    func_0208a778(arg0 + 0x2E0, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02027570(arg0 + 0xC, -1);
    func_0208033c(&data_02100d78, 8);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02085468(&data_02101a58, 6, 2, 1, 1);
    func_02084c34(&data_02101a58, 6, 2);
    func_02085468(&data_02101a58, 6, 3, 1, 1);
    func_02084c34(&data_02101a58, 6, 3);
    func_02085468(&data_02101a58, 6, 4, 1, 1);
    func_02084c34(&data_02101a58, 6, 4);
    func_02085468(&data_02101a58, 6, 5, 1, 1);
    func_02084c34(&data_02101a58, 6, 5);
    func_02085468(&data_02101a58, 6, 6, 1, 1);
    func_02084c34(&data_02101a58, 6, 6);
    func_02085468(&data_02101a58, 6, 7, 1, 1);
    func_02084c34(&data_02101a58, 6, 7);
    func_02085468(&data_02101a58, 6, 8, 1, 1);
    func_02084c34(&data_02101a58, 6, 8);
    func_02085468(&data_02101a58, 6, 9, 1, 1);
    func_02084c34(&data_02101a58, 6, 9);
    func_02085468(&data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xA);
    func_02085468(&data_02101a58, 6, 0xB, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xB);
    func_02085468(&data_02101a58, 6, 0xC, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xC);
    func_02085468(&data_02101a58, 6, 0xD, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xD);
    ((VC1 *) ((s8 *) (arg0) + 0x498))->v();
    func_0208cd2c(arg0 + 0x4FC);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xC);
    func_02083f6c(&data_0210f110, 1, 0xC);
    func_0208bc08(&data_02105024, 1);
    func_0200a4b8(&data_02101140, 0, 0x7F, 5, 0x2E);
    func_02028264(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x17B0) != 0) && (temp_r0 = M2C_FIELD(arg0, s8 ***, 0x17AC), (temp_r0 != 0))) {
        ((VC0 *) (temp_r0))->v();
    }
    return (s32) (1);
}
}
