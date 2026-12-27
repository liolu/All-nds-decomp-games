/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" {
extern void func_02017cb8(void *);
extern s32 func_0201bd18(void *, void *, void *);
extern void func_0201d478(void *);
extern void func_0201eac8(void *, s32);
extern s32 func_0201ede4(void *, s32);
extern void func_02021d50(void *);
extern void func_020ca914(s32);
extern void func_020cab60(s32);
extern void func_02130740(void *, s32, s32, s32, s32);
extern u8 data_021544e4[];
extern u8 data_021544e5[];
extern char data_02182468[], data_0218245c[], data_022c7b4c[];
void func_0201d108(s8 *self) {
    s32 i;
    s32 any;
    func_02017cb8(self);
    ((VC0 *) (self + 0x41F4))->v2();
    ((VC0 *) (self + 0x4224))->v2();
    func_02021d50(self + 0x23B4);
    if (func_0201bd18(self + 0x4158, data_02182468, data_0218245c) != 0) {
        *(s32 *) (self + 0x4330) = data_021544e4[*(s32 *) (self + 0x4158) * 2] << 8;
        *(s32 *) (self + 0x4334) = data_021544e5[*(s32 *) (self + 0x4158) * 2] << 8;
        ((VC0 *) (self + 0x432C))->v2();
    }
    if (*(u8 *) (self + 0x4169) != 0) {
        func_0201d478(self);
        *(u8 *) (self + 0x4169) = 0;
    }
    any = 0;
    i   = 0x18;
    do {
        func_0201eac8(self, i);
        if ((any | func_0201ede4(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_02130740(data_022c7b4c, 0, 0, (((i - 3) * 0x1C) + (s32) (self + 0x4378) + 4), 1);
        i++;
    } while (i <= 0x29);
    if (any == 0) {
        return;
    }
    func_020cab60(1);
    func_020ca914(1);
}
}
