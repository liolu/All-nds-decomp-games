/* compiler: 2.0/sp2p2 -thumb */
/* thunkobj: keep _ZN12Cls_01ff85fcD1Ev = _ZN12Cls_01ff85fcD1Ev */
/* thunkobj: vtable _ZTV12Cls_01ff85fc = data_02093138 */
#include "m2c.h"

struct Cls_01ff85fc {
    Cls_01ff85fc *prev;
    Cls_01ff85fc *next;
    s32 order;
    virtual ~Cls_01ff85fc();
    virtual s32 SetOrder(s32 order);
    virtual s32 Unk0C();
    virtual s32 Unk10();
    virtual s32 Insert(Cls_01ff85fc *node, s32 order);
    virtual s32 Remove();
};

Cls_01ff85fc::~Cls_01ff85fc() {
    if (order < 0) {
        Cls_01ff85fc *node = next;
        while (node != 0) {
            Cls_01ff85fc *after = node->next;
            delete node;
            node = after;
        }
    } else {
        this->Remove();
    }
}
