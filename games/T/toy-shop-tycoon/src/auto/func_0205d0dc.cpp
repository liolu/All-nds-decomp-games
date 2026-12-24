/* compiler: 2.0/sp1p5 -O1,s -sym off */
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
    virtual void v();
};
extern "C" {
void func_020420ec(...);
void func_020271a0(...);
void func_0205b658(...);
void func_02026934(...);
void func_02024fb4(...);
void func_02025b58(...);
extern s32 data_0207c72c;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_0205d0dc(s8 *arg0) {
    s32 temp_r5;
    u32 var_r6;
    s8 *temp_r7;
    s32 temp_r8;

    ((VC1 *) (M2C_FIELD(arg0, s8 ***, 8)))->v();
    M2C_FIELD(arg0, s8 ***, 8)  = (s8 **) (NULL);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x10) = (s8) (0);
    temp_r5                     = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        func_020420ec(temp_r5);
        func_020271a0(temp_r5);
    }
    var_r6                       = (u32) (0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0);
    while (var_r6 < 3U) {
        temp_r7 = (s8 *) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0x1A4) + (var_r6 * 4)));
        temp_r8 = (s32) (M2C_FIELD(temp_r7, s32 *, 0x68));
        if ((temp_r8 != 0) && (temp_r8 != 0)) {
            func_0205b658(temp_r8);
            func_020271a0(temp_r8);
        }
        M2C_FIELD(temp_r7, s32 *, 0x68) = (s32) (0);
        if (temp_r7 != 0) {
            ((VC0 *) (temp_r7))->v();
        }
        var_r6 = (u32) ((u32) (u8) (var_r6 + 1));
    }
    func_02026934(arg0 + 0x1A8);
    func_02026934(arg0 + 0x214);
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
}
}
