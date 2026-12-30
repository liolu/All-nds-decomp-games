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
M2C_UNK func_02004fc4(...);
M2C_UNK func_02007a88(...);
M2C_UNK func_02007aa8(...);
M2C_UNK func_0200b174(...);
M2C_UNK func_02027e70(...);
M2C_UNK func_02028264(...);
M2C_UNK func_0203123c(...);
M2C_UNK func_0203127c(...);
M2C_UNK func_0208a778(...);
M2C_UNK func_0208b83c(...);
M2C_UNK func_0208bc08(...);
M2C_UNK func_0209d838(...);
M2C_UNK func_020b57bc(...);
M2C_UNK func_020bddc0(...);
M2C_UNK func_020c0bf4(...);
M2C_UNK func_ov031_02200c6c(...);
M2C_UNK func_ov031_02200c84(...);
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02105024;

s32 func_ov031_02200730(s8 *arg0) {
    s32 sp8[4];
    s16 var_r6;

    func_02027e70(arg0 + 0xC);
    ((VC0 *) (arg0))->v();
    func_0208a778(arg0 + 0x2B0, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    func_020b57bc(&data_021012b4);
    if (M2C_FIELD(arg0, u8 *, 0x758) != 0) {
        func_0203123c(M2C_FIELD(arg0, s32 *, 0x754), 1);
        func_ov031_02200c6c(arg0);
        func_0209d838();
        func_ov031_02200c84(arg0);
        func_01ff98f8();
    } else {
        func_0203127c(M2C_FIELD(arg0, s32 *, 0x754), M2C_FIELD(arg0, u16 *, 0x75A), -1);
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bddc0(sp8);
    func_020c0bf4(0x04001020, sp8, 0, 0, 0, 0);
    func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
    var_r6 = (s16) (0);
    do {
        if (((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] != 0) {
            func_02004fc4();
            ((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while ((s32) var_r6 < 6);
    func_02028264(arg0 + 0xC);
    func_0200b174(&data_02100d0c);
    return (s32) (1);
}
}
