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
void func_02026dd4(...);
s32 func_02088f64(...);
void func_02007a14(...);
void func_020079f4(...);
void func_02026518(...);
void func_0207eb28(...);
void func_02083c54(...);
s32 func_02083420(...);
void func_0208b518(...);
void func_02064c94(...);
void func_02007944(...);
void func_0208a028(...);
void func_02082758(...);
void func_0208a3f4(...);
void func_0200a3f0(...);
void func_020271c8(...);
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_ov026_021fd458(s8 *arg0, s32 arg1) {
    s8 **temp_r0;

    func_02026dd4(arg0 + 0xC, arg1);
    func_02088f64(arg0 + 0x2E0, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02026518(arg0 + 0xC, -1);
    func_0207eb28(&data_020fd898, 8);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02083c54(&data_020fe578, 6, 2, 1, 1);
    func_02083420(&data_020fe578, 6, 2);
    func_02083c54(&data_020fe578, 6, 3, 1, 1);
    func_02083420(&data_020fe578, 6, 3);
    func_02083c54(&data_020fe578, 6, 4, 1, 1);
    func_02083420(&data_020fe578, 6, 4);
    func_02083c54(&data_020fe578, 6, 5, 1, 1);
    func_02083420(&data_020fe578, 6, 5);
    func_02083c54(&data_020fe578, 6, 6, 1, 1);
    func_02083420(&data_020fe578, 6, 6);
    func_02083c54(&data_020fe578, 6, 7, 1, 1);
    func_02083420(&data_020fe578, 6, 7);
    func_02083c54(&data_020fe578, 6, 8, 1, 1);
    func_02083420(&data_020fe578, 6, 8);
    func_02083c54(&data_020fe578, 6, 9, 1, 1);
    func_02083420(&data_020fe578, 6, 9);
    func_02083c54(&data_020fe578, 6, 0xA, 1, 1);
    func_02083420(&data_020fe578, 6, 0xA);
    func_02083c54(&data_020fe578, 6, 0xB, 1, 1);
    func_02083420(&data_020fe578, 6, 0xB);
    func_02083c54(&data_020fe578, 6, 0xC, 1, 1);
    func_02083420(&data_020fe578, 6, 0xC);
    func_02083c54(&data_020fe578, 6, 0xD, 1, 1);
    func_02083420(&data_020fe578, 6, 0xD);
    ((VC1 *) ((s8 *) (arg0) + 0x498))->v();
    func_0208b518(arg0 + 0x4FC);
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xC);
    func_02082758(&data_0210bc08, 1, 0xC);
    func_0208a3f4(&data_02101b44, 1);
    func_0200a3f0(&data_020fdc60, 0, 0x7F, 5, 0x2E);
    func_020271c8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x17B0) != 0) && (temp_r0 = M2C_FIELD(arg0, s8 ***, 0x17AC), (temp_r0 != 0))) {
        ((VC0 *) (temp_r0))->v();
    }
    return (s32) (1);
}
}
