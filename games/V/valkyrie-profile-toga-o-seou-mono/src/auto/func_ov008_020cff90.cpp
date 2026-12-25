/* compiler: 2.0/sp2p2 */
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
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void v();
};
extern "C" {
void func_02007120(...);
void func_ov008_020cf8e4(...);
void func_ov008_020cfa1c(...);
void func_ov008_020cfb5c(...);
void func_ov008_020cfd24(...);
extern s8 *data_ov008_020d3c40;

void func_ov008_020cff90(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 var_r2;
    u8 var_r1;
    s8 *temp_r0;

    func_02007120(0, arg0 + 0x44, 0x800, arg3);
    M2C_FIELD(arg0, s8 *, 0x850)             = (s8) (1);
    M2C_FIELD(data_ov008_020d3c40, s8 **, 8) = (s8 *) ((s8 *) (arg0 + 0x40));
    func_ov008_020cf8e4(arg0);
    func_ov008_020cfa1c(arg0);
    func_ov008_020cfb5c(arg0);
    var_r1 = (u8) (0);
    if (M2C_FIELD(arg0, u8 *, 0x857) != 0) {
        var_r2 = (s16) (0x7FFF);
    } else {
        var_r2 = (s16) (0x4210);
    }
    do {
        temp_r0 = (s8 *) (M2C_FIELD((arg0 + (var_r1 * 4)), s8 **, 0x24));
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s16 *, 0x52) = (s16) (var_r2);
        }
        var_r1 += 1;
    } while ((u32) var_r1 < 4U);
    func_ov008_020cfd24(arg0, var_r1);
    ((VC0 *) (arg0))->v();
}
}
