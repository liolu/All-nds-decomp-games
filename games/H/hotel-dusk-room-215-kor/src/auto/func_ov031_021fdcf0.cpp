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
M2C_UNK func_02004f08(...);
M2C_UNK func_020079cc(...);
M2C_UNK func_020079ec(...);
M2C_UNK func_0200afb0(...);
M2C_UNK func_0202784c(...);
M2C_UNK func_02027c40(...);
M2C_UNK func_02030c08(...);
M2C_UNK func_02030c48(...);
M2C_UNK func_02089c84(...);
M2C_UNK func_0208ad44(...);
M2C_UNK func_0208b3e0(...);
M2C_UNK func_0209d7a0(...);
M2C_UNK func_020b4f6c(...);
M2C_UNK func_020bc904(...);
M2C_UNK func_020bfc28(...);
M2C_UNK func_ov031_021fe22c(...);
M2C_UNK func_ov031_021fe244(...);
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe218;
extern M2C_UNK data_02101f88;

s32 func_ov031_021fdcf0(s8 *arg0) {
    s32 sp8[4];
    s16 var_r6;

    func_0202784c(arg0 + 0xC);
    ((VC0 *) (arg0))->v();
    func_02089c84(arg0 + 0x2B0, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    func_020b4f6c(&data_020fe218);
    if (M2C_FIELD(arg0, u8 *, 0x758) != 0) {
        func_02030c08(M2C_FIELD(arg0, s32 *, 0x754), 1);
        func_ov031_021fe22c(arg0);
        func_0209d7a0();
        func_ov031_021fe244(arg0);
        func_01ff98f8();
    } else {
        func_02030c48(M2C_FIELD(arg0, s32 *, 0x754), M2C_FIELD(arg0, u16 *, 0x75A), -1);
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bc904(sp8);
    func_020bfc28(0x04001020, sp8, 0, 0, 0, 0);
    func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
    var_r6 = (s16) (0);
    do {
        if (((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] != 0) {
            func_02004f08();
            ((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while ((s32) var_r6 < 6);
    func_02027c40(arg0 + 0xC);
    func_0200afb0(&data_020fdc6c);
    return (s32) (1);
}
}
