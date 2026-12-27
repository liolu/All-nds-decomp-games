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
    virtual s32 v7(s32);
};
extern "C" {
extern void func_02006d90(s8 *, s32, s32);
extern void func_02006df4(s8 *);
extern void func_0201b5e4(s8 *);
extern void func_0201e650();
extern void func_0212cb88(s32, s32);
extern void func_0212d9c8(s32, s32, s32);
extern s32 data_0213d494[];
extern char data_021698c8[], data_02169bb0[], data_02169bd4[], data_02169c80[], data_0216b550[], data_0216c93c[];
s8 *func_0201372c(s8 *self, s32 a1, s32 a2, s32 a3) {
    s32 n;
    s32 n2;
    s8 *sub;
    *(void **) self     = data_021698c8;
    *(s32 *) (self + 4) = a2;
    *(s32 *) (self + 8) = a1;
    *(void **) self     = data_0216c93c;
    func_0201b5e4(self + 0xC);
    sub             = self + 0x1DA4;
    *(void **) self = data_0216b550;
    func_02006d90(sub, 0x20, 0x18);
    *(void **) (self + 0x1DA4) = data_02169c80;
    func_02006df4(sub + 0xC);
    *(void **) (self + 0x1DA4) = data_02169bb0;
    *(void **) (sub + 0xC)     = data_02169bd4;
    func_0201e650();
    n = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_0212d9c8(data_0213d494[a3], ((VC0 *) (self + 0x1DB0))->v7(0), n);
    n2 = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_0212cb88(((VC0 *) (self + 0x1DB0))->v7(0), n2);
    return self;
}
}
