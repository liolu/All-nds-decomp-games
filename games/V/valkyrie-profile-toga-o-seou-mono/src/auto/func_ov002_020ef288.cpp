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
    virtual void v(s32, s32, s32);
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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void v(s32, s32, s32);
};
extern "C" {
void func_ov002_020ef144(...);
void func_0205af40(...);
void func_0205b944(...);
void func_ov002_020ef288(s32 arg0) {
    s8 **temp_r0;
    s8 *temp_r0_2;

    func_ov002_020ef144(arg0);
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x1C));
    if (temp_r0 != 0) {
        ((VC1 *) (temp_r0))
            ->v((s32) (M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30)),
                (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x34)),
                (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(arg0, s32 *, 0x38)));
    }
    temp_r0_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x18));
    if (temp_r0_2 == 0) {
        return;
    }
    ((VC0 *) (temp_r0_2))
        ->v((s32) (M2C_FIELD(temp_r0_2, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x30)),
            (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x34)),
            (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x38)));
    func_0205af40((s32) M2C_FIELD(arg0, s8 **, 0x18));
    func_0205b944((s32) M2C_FIELD(arg0, s8 **, 0x18));
}
}
