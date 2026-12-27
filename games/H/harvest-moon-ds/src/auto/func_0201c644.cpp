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
extern void func_020242d8(void *);
extern char data_022c438c[];
extern void func_0201738c(void *);
extern s32 func_0201b3ec(void *, void *, void *);
extern void func_0201ca9c(void *);
extern void func_0201e19c(void *, s32);
extern s32 func_0201e4b8(void *, s32);
extern void func_0202141c(void *);
extern void func_020c92e4(s32);
extern void func_020c9530(s32);
extern void func_0212d7e8(void *, s32, s32, s32, s32);
extern u8 data_02151734[];
extern u8 data_02151735[];
extern char data_0217f7fc[], data_0217f800[], data_022c4ccc[];
void func_0201c644(s8 *self) {
    s32 i;
    s32 any;
    func_020242d8(data_022c438c);
    ((VC0 *) (self + 0x416C))->v2();
    ((VC0 *) (self + 0x41B0))->v2();
    ((VC0 *) (self + 0x426C))->v2();
    ((VC0 *) (self + 0x42AC))->v2();
    ((VC0 *) (self + 0x42EC))->v2();
    if (func_0201b3ec(self + 0x4158, data_0217f7fc, data_0217f800) == 0) {
        *(s32 *) (self + 0x4330) = data_02151734[*(s32 *) (self + 0x4158) * 2] << 8;
        *(s32 *) (self + 0x4334) = data_02151735[*(s32 *) (self + 0x4158) * 2] << 8;
        ((VC0 *) (self + 0x432C))->v2();
    }
    if (*(u8 *) (self + 0x416A) != 0) {
        func_0201ca9c(self);
        *(u8 *) (self + 0x416A) = 0;
    }
    any = 0;
    i   = 3;
    do {
        func_0201e19c(self, i);
        if ((any | func_0201e4b8(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_0212d7e8(data_022c4ccc, 0, 0, (s32) ((E *) (self + 0x4378) + (i - 3))->b, 1);
        i++;
    } while (i <= 0x17);
    if (any == 0) {
        return;
    }
    func_020c9530(0);
    func_020c92e4(0);
}
}
