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
extern void func_020258f4(void *);
extern char data_022bc54c[];
extern void func_0201738c(void *);
extern s32 func_0201c964(void *, void *, void *);
extern void func_0201e014(void *);
extern void func_0201f714(void *, s32);
extern s32 func_0201fa30(void *, s32);
extern void func_0202141c(void *);
extern void func_020bfa38(s32);
extern void func_020bfc84(s32);
extern void func_02125760(void *, s32, s32, s32, s32);
extern u8 data_02149c44[];
extern u8 data_02149c45[];
extern char data_02177d90[], data_02177d84[], data_022bcf4c[];
void func_0201dbbc(s8 *self) {
    s32 i;
    s32 any;
    func_020258f4(data_022bc54c);
    ((VC0 *) (self + 0x416C))->v2();
    ((VC0 *) (self + 0x41B0))->v2();
    ((VC0 *) (self + 0x426C))->v2();
    ((VC0 *) (self + 0x42AC))->v2();
    ((VC0 *) (self + 0x42EC))->v2();
    if (func_0201c964(self + 0x4158, data_02177d90, data_02177d84) == 0) {
        *(s32 *) (self + 0x4330) = data_02149c44[*(s32 *) (self + 0x4158) * 2] << 8;
        *(s32 *) (self + 0x4334) = data_02149c45[*(s32 *) (self + 0x4158) * 2] << 8;
        ((VC0 *) (self + 0x432C))->v2();
    }
    if (*(u8 *) (self + 0x416A) != 0) {
        func_0201e014(self);
        *(u8 *) (self + 0x416A) = 0;
    }
    any = 0;
    i   = 3;
    do {
        func_0201f714(self, i);
        if ((any | func_0201fa30(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_02125760(data_022bcf4c, 0, 0, (s32) ((E *) (self + 0x4378) + (i - 3))->b, 1);
        i++;
    } while (i <= 0x17);
    if (any == 0) {
        return;
    }
    func_020bfc84(0);
    func_020bfa38(0);
}
}
