#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};

extern "C" {

M2C_UNK func_0201c014(s8 **, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02134f04(s32, u8, s32);                /* extern */
extern M2C_UNK data_0216c27c;

void func_0201c3f4(M2C_UNK arg0, s8 **arg1) {
    s32 temp_r4;

    temp_r4 = ((VC0 *) (arg1))->v6();
    func_02134f04(((VC1 *) (arg1))->v2(), M2C_FIELD(&data_0216c27c, u8 *, 0x30), temp_r4);
    func_0201c014(arg1, 0, arg0);
}
}
