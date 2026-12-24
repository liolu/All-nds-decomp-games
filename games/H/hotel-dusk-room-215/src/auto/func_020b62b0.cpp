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
    virtual void v();
};
extern "C" {
void func_02026dd4(...);
s32 func_02088f64(...);
void func_02007a14(...);
void func_020079f4(...);
void func_0208a028(...);
void func_0208a3f4(...);
void func_020b37e0(...);
void func_020306f8(...);
s32 func_020b6638(...);
void func_0209bcf4(...);
s32 func_020b6650(...);
s32 func_01ff98f8(...);
void func_02030738(...);
void func_02083c54(...);
s32 func_02083420(...);
void func_020271c8(...);
void func_020bbd1c(...);
void func_020beb50(...);
void func_020989bc(...);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bb40;
extern M2C_UNK data_0211018c;

s32 func_020b62b0(s8 *arg0) {
    s32 sp8[4];

    func_02026dd4(arg0 + 4);
    ((VC0 *) (arg0))->v();
    func_02088f64(arg0 + 0x2A8, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    func_020b37e0(&data_020fddd4);
    if (M2C_FIELD(arg0, u8 *, 0x7A0) != 0) {
        func_020306f8(M2C_FIELD(arg0, s32 *, 0x79C), 1);
        func_0209bcf4(func_020b6638(arg0));
        func_01ff98f8(func_020b6650(arg0));
    } else {
        func_02030738(M2C_FIELD(arg0, s32 *, 0x79C), (s32) M2C_FIELD(arg0, u16 *, 0x7A2), -1);
    }
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 7, 1, 1, 1);
    func_02083420(&data_020fe578, 7, 1);
    func_020271c8(arg0 + 4);
    M2C_FIELD(&data_0210bb40, s16 *, 0xC4) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x790));
    func_020bbd1c(sp8);
    func_020beb50(0x04001020, sp8, 0, 0, 0, 0);
    func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
    func_020989bc(&data_0211018c, 0);
    return (s32) (1);
}
}
