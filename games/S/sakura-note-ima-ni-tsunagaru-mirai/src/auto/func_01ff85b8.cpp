/* compiler: 2.0/sp2p2 -thumb */
/* thunkobj: keep func_01ff85b8 = _ZN12Cls_01ff85fcC1Ev */
/* thunkobj: vtable _ZTV12Cls_01ff85fc = data_02093138 */
#include "m2c.h"

struct Cls_01ff85fc {
    Cls_01ff85fc *prev;
    Cls_01ff85fc *next;
    s32 order;
    Cls_01ff85fc();
    virtual ~Cls_01ff85fc();
};
Cls_01ff85fc::Cls_01ff85fc() {
    prev = 0; next = 0; order = -1;
}
