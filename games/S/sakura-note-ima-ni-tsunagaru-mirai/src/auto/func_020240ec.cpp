/* compiler: 2.0/sp2p2 -thumb */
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

extern "C" {
extern u8 data_02093138[];
void _ZdlPv(void *);

/* deleting (D0) destructor of Cls_01ff85fc */
Cls_01ff85fc *func_020240ec(Cls_01ff85fc *self) {
    *(void **) self = data_02093138;
    if (self->order < 0) {
        Cls_01ff85fc *node = self->next;
        while (node != 0) {
            Cls_01ff85fc *after = node->next;
            delete node;
            node = after;
        }
    } else {
        self->Remove();
    }
    _ZdlPv(self);
    return self;
}
}
