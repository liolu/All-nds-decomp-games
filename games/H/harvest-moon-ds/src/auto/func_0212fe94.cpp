#include "m2c.h"
class VA {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
class VB {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(void *, u32, void *);
};
struct Obj {
    u8 pad[0x370];
    s32 f370, f374, f378, f37c, f380, f384, f388;
};
extern "C" {
extern const u32 data_021774a4;
void func_0214129c(s32, void *, s32, u32);
void func_02140988(void *, u32);
void func_020aae84(void *, s32);
void func_02133cac(void *, void *);
void func_0212fe94(u8 *self, void *name, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    u32 size;
    ((Obj *) self)->f370 = a2;
    ((Obj *) self)->f374 = a3;
    size                 = (data_021774a4 + 3) & ~3;
    ((Obj *) self)->f378 = a4;
    ((Obj *) self)->f37c = a5;
    ((Obj *) self)->f380 = a6;
    ((Obj *) self)->f384 = a7;
    ((Obj *) self)->f388 = a8;
    func_0214129c(3, (void *) 0x6880000, 0, size);
    func_02140988((void *) 0x6880000, size);
    ((VB *) (self + 0x360))->v5(name, size, (void *) 0x6880000);
    func_02140988((void *) 0x6880000, size);
    func_020aae84(name, 1);
    ((VA *) self)->v4();
    func_02133cac(self, (void *) 0x6880000);
}
}
