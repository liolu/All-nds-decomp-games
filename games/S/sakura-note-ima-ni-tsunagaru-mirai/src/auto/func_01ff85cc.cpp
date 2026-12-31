/* compiler: 2.0/sp2p2 -thumb */
/* thunkobj: keep func_01ff85cc = _ZN12Cls_01ff85fcC1EPS_l */
/* thunkobj: vtable _ZTV12Cls_01ff85fc = data_02093138 */
#include "m2c.h"

struct Cls_01ff85fc;
extern "C" s32 func_01ff86d4(Cls_01ff85fc *self, Cls_01ff85fc *node, s32 order);

struct Cls_01ff85fc {
    Cls_01ff85fc *prev;
    Cls_01ff85fc *next;
    s32 order;
    Cls_01ff85fc(Cls_01ff85fc *node, s32 order);
    virtual ~Cls_01ff85fc();
};

Cls_01ff85fc::Cls_01ff85fc(Cls_01ff85fc *node, s32 order_) {
    order = -1;
    if (node == 0) {
        prev = 0;
        next = 0;
    } else {
        if (order_ < 0) {
            order_ = 0;
        }
        func_01ff86d4(this, node, order_);
    }
}
