#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};
extern "C" {
u32 func_020a1a70(s8 *);
extern s32 data_02155dc8[];
extern s32 data_02155dd8[];
s32 func_02033490(s8 *arg0) {
    s32 t = ((VC0 *) (arg0 + 4))->v3();
    switch (func_020a1a70(arg0)) {
        case 3:
            return t == 2 ? 0x24 : 0x23;
        case 4:
            return t == 2 ? 0x15 : 0x14;
        case 1:
            return data_02155dc8[t];
        case 2:
            return data_02155dd8[t];
    }
    return 0x23;
}
}
