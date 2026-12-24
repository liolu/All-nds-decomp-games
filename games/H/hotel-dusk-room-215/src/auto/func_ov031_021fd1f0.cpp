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
M2C_UNK func_01ff98f8(...);
M2C_UNK func_02004f30(...);
M2C_UNK func_020079f4(...);
M2C_UNK func_02007a14(...);
M2C_UNK func_0200b0ac(...);
M2C_UNK func_02026dd4(...);
M2C_UNK func_020271c8(...);
M2C_UNK func_020306f8(...);
M2C_UNK func_02030738(...);
M2C_UNK func_02088f64(...);
M2C_UNK func_0208a028(...);
M2C_UNK func_0208a3f4(...);
M2C_UNK func_0209bcf4(...);
M2C_UNK func_020b37e0(...);
M2C_UNK func_020bbd1c(...);
M2C_UNK func_020beb50(...);
M2C_UNK func_ov031_021fd72c(...);
M2C_UNK func_ov031_021fd744(...);
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_02101b44;

s32 func_ov031_021fd1f0(s8 *arg0) {
    s32 sp8[4];
    s16 var_r6;

    func_02026dd4(arg0 + 0xC);
    ((VC0 *) (arg0))->v();
    func_02088f64(arg0 + 0x2B0, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    func_020b37e0(&data_020fddd4);
    if (M2C_FIELD(arg0, u8 *, 0x758) != 0) {
        func_020306f8(M2C_FIELD(arg0, s32 *, 0x754), 1);
        func_ov031_021fd72c(arg0);
        func_0209bcf4();
        func_ov031_021fd744(arg0);
        func_01ff98f8();
    } else {
        func_02030738(M2C_FIELD(arg0, s32 *, 0x754), M2C_FIELD(arg0, u16 *, 0x75A), -1);
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bbd1c(sp8);
    func_020beb50(0x04001020, sp8, 0, 0, 0, 0);
    func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
    var_r6 = (s16) (0);
    do {
        if (((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] != 0) {
            func_02004f30();
            ((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while ((s32) var_r6 < 6);
    func_020271c8(arg0 + 0xC);
    func_0200b0ac(&data_020fd82c);
    return (s32) (1);
}
}
