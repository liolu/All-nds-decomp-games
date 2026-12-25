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
    virtual void d14();
    virtual void v();
};
extern "C" {
void func_ov008_020ccf50(...);
void func_ov008_020c7300(...);
void func_ov008_020c7254(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    if ((M2C_FIELD(arg0, s32 *, 0x7C) == 1) && (M2C_FIELD(arg0, u8 *, 0x94) != 0)) {
        ((VC0 *) (arg0))->v();
    }
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x7C));
    if ((temp_r0 != 0) && (temp_r0 != 2)) {
        return;
    }
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x60));
    func_ov008_020ccf50(temp_r5, (s32) M2C_FIELD(arg0, s8 *, 0x82), (s32) M2C_FIELD(arg0, s8 *, 0x83),
                        (s32) M2C_FIELD(arg0, s8 *, 0x80), (s32) M2C_FIELD(arg0, s8 *, 0x81), 0, 0);
    M2C_FIELD(temp_r5, s8 *, 0x810) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x8A)     = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x8A) - 1));
    if ((s32) M2C_FIELD(arg0, s8 *, 0x8A) > 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x8A) = (s8) (0);
    func_ov008_020c7300(arg0);
}
}
