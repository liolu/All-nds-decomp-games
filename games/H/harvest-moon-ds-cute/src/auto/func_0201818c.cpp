/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
struct E {
    s32 a;
    u8 b[0x18];
};
extern "C" {
extern void func_0201e900(void *);
extern char data_022cb2b8[];
extern void func_0201738c(void *);
extern s32 func_02016f18(void *, void *, void *);
extern void func_020185d0(void *);
extern void func_02019484(void *, s32);
extern s32 func_0201979c(void *, s32);
extern void func_0202141c(void *);
extern void func_020b259c(s32);
extern void func_020b27e8(s32);
extern void func_0211959c(void *, s32, s32, s32, s32);
extern u8 data_0213d2cc[];
extern u8 data_0213d2cd[];
extern char data_0216bb18[], data_0216bb1c[], data_022cbd38[];
void func_0201818c(s8 *self) {
    s32 i;
    s32 any;
    func_0201e900(data_022cb2b8);
    ((VC0 *) (self + 0x4170))->v2();
    ((VC0 *) (self + 0x41b4))->v2();
    ((VC0 *) (self + 0x4270))->v2();
    ((VC0 *) (self + 0x42b0))->v2();
    ((VC0 *) (self + 0x42f0))->v2();
    if (func_02016f18(self + 0x415c, data_0216bb18, data_0216bb1c) == 0) {
        *(s32 *) (self + 0x4334) = data_0213d2cc[*(s32 *) (self + 0x415c) * 2] << 8;
        *(s32 *) (self + 0x4338) = data_0213d2cd[*(s32 *) (self + 0x415c) * 2] << 8;
        ((VC0 *) (self + 0x4330))->v2();
    }
    if (*(u8 *) (self + 0x416e) != 0) {
        func_020185d0(self);
        *(u8 *) (self + 0x416e) = 0;
    }
    any = 0;
    i   = 3;
    do {
        func_02019484(self, i);
        if ((any | func_0201979c(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_0211959c(data_022cbd38, 0, 0, (s32) ((E *) (self + 0x437c) + (i - 3))->b, 1);
        i++;
    } while (i <= 0x17);
    if (any == 0) {
        return;
    }
    func_020b27e8(0);
    func_020b259c(0);
}
}
