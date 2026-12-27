#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};
extern "C" {
u32 func_02091314(s8 *);
extern s32 data_0213e904[];
extern s32 data_0213e914[];
s32 func_0202e240(s8 *arg0) {
    s32 t = ((VC0 *) (arg0 + 4))->v3();
    switch (func_02091314(arg0)) {
        case 3:
            return t == 2 ? 0x25 : 0x24;
        case 4:
            return t == 2 ? 0x16 : 0x15;
        case 1:
            return data_0213e904[t];
        case 2:
            return data_0213e914[t];
    }
    return 0x24;
}
}
