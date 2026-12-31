/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct V { s32 x; s32 y; s32 z; };
struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void Get(V *out);
};
struct Self { u8 pad[0x48]; Child *child; };
extern "C" {
void func_0205d080(Child *, s32 *, s32 *);
void func_0207cfd8(Self *, s32, s32, s32);
void func_0207d114(Self *self) {
    V pos;
    s32 ox;
    s32 oy;
    if (self->child == 0) {
        return;
    }
    func_0205d080(self->child, &ox, &oy);
    self->child->Get(&pos);
    func_0207cfd8(self, 3, (pos.x >> 12) + ox, (pos.y >> 12) - oy);
}
}
