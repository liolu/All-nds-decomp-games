/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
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
void func_02052f54(...);
void func_ov003_02222cb0(...);
void func_ov003_02222f5c(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;
extern s8 * data_021eb1d4;

void func_ov003_02221c70(void) {
    s8 *temp_r4;

    temp_r4 = (s8 *) (data_021eb1d4);
    if (temp_r4 != NULL) {
        ((VC1 *) (M2C_FIELD(temp_r4, s8 ***, 0x60)))->v();
        ((VC0 *) (M2C_FIELD(temp_r4, s8 **, 0x60)))->v();
    }
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        M2C_FIELD(data_021eb1d4, s32 *, 0x1C) = (s32) (0);
        func_02052f54((s32) &data_021e1a3c, 7, 0);
        return;
    }
    if (M2C_FIELD(data_021eb1d4, s32 *, 0x650) == 1) {
        M2C_FIELD(data_021eb1d4, s32 *, 0x650) = (s32) (1);
        func_ov003_02222cb0((s32) data_021eb1d4);
        return;
    }
    func_ov003_02222f5c((s32) data_021eb1d4);
}
}
