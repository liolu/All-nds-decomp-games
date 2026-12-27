#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};
extern "C" {
u32 func_0209e8d4(s8 *);
extern s32 data_0214b1a0[];
extern s32 data_0214b1b0[];
s32 func_02037fb8(s8 *arg0) {
    s32 t = ((VC0 *) (arg0 + 4))->v3();
    switch (func_0209e8d4(arg0)) {
        case 3:
            return t == 2 ? 0x24 : 0x23;
        case 4:
            return t == 2 ? 0x15 : 0x14;
        case 1:
            return data_0214b1a0[t];
        case 2:
            return data_0214b1b0[t];
    }
    return 0x23;
}
}
