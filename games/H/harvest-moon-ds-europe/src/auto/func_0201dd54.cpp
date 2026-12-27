/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" {
extern void func_020188ac(void *);
extern s32 func_0201c964(void *, void *, void *);
extern void func_0201e0c4(void *);
extern void func_0201f714(void *, s32);
extern s32 func_0201fa30(void *, s32);
extern void func_020229c0(void *);
extern void func_020bfa38(s32);
extern void func_020bfc84(s32);
extern void func_02125760(void *, s32, s32, s32, s32);
extern u8 data_02149c44[];
extern u8 data_02149c45[];
extern char data_02177d90[], data_02177d84[], data_022bcf4c[];
void func_0201dd54(s8 *self) {
    s32 i;
    s32 any;
    func_020188ac(self);
    ((VC0 *) (self + 0x41F4))->v2();
    ((VC0 *) (self + 0x4224))->v2();
    func_020229c0(self + 0x23B4);
    if (func_0201c964(self + 0x4158, data_02177d90, data_02177d84) != 0) {
        *(s32 *) (self + 0x4330) = data_02149c44[*(s32 *) (self + 0x4158) * 2] << 8;
        *(s32 *) (self + 0x4334) = data_02149c45[*(s32 *) (self + 0x4158) * 2] << 8;
        ((VC0 *) (self + 0x432C))->v2();
    }
    if (*(u8 *) (self + 0x4169) != 0) {
        func_0201e0c4(self);
        *(u8 *) (self + 0x4169) = 0;
    }
    any = 0;
    i   = 0x18;
    do {
        func_0201f714(self, i);
        if ((any | func_0201fa30(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_02125760(data_022bcf4c, 0, 0, (((i - 3) * 0x1C) + (s32) (self + 0x4378) + 4), 1);
        i++;
    } while (i <= 0x29);
    if (any == 0) {
        return;
    }
    func_020bfc84(1);
    func_020bfa38(1);
}
}
