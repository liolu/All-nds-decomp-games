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
extern void func_02024c28(void *);
extern char data_022c714c[];
extern void func_0201738c(void *);
extern s32 func_0201bd18(void *, void *, void *);
extern void func_0201d3c8(void *);
extern void func_0201eac8(void *, s32);
extern s32 func_0201ede4(void *, s32);
extern void func_0202141c(void *);
extern void func_020ca914(s32);
extern void func_020cab60(s32);
extern void func_02130740(void *, s32, s32, s32, s32);
extern u8 data_021544e4[];
extern u8 data_021544e5[];
extern char data_02182468[], data_0218245c[], data_022c7b4c[];
void func_0201cf70(s8 *self) {
    s32 i;
    s32 any;
    func_02024c28(data_022c714c);
    ((VC0 *) (self + 0x416C))->v2();
    ((VC0 *) (self + 0x41B0))->v2();
    ((VC0 *) (self + 0x426C))->v2();
    ((VC0 *) (self + 0x42AC))->v2();
    ((VC0 *) (self + 0x42EC))->v2();
    if (func_0201bd18(self + 0x4158, data_02182468, data_0218245c) == 0) {
        *(s32 *) (self + 0x4330) = data_021544e4[*(s32 *) (self + 0x4158) * 2] << 8;
        *(s32 *) (self + 0x4334) = data_021544e5[*(s32 *) (self + 0x4158) * 2] << 8;
        ((VC0 *) (self + 0x432C))->v2();
    }
    if (*(u8 *) (self + 0x416A) != 0) {
        func_0201d3c8(self);
        *(u8 *) (self + 0x416A) = 0;
    }
    any = 0;
    i   = 3;
    do {
        func_0201eac8(self, i);
        if ((any | func_0201ede4(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_02130740(data_022c7b4c, 0, 0, (s32) ((E *) (self + 0x4378) + (i - 3))->b, 1);
        i++;
    } while (i <= 0x17);
    if (any == 0) {
        return;
    }
    func_020cab60(0);
    func_020ca914(0);
}
}
