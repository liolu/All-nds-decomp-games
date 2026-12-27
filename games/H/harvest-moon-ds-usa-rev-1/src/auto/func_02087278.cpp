#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
void func_02018360(void);
void func_020ca170(s32);
void func_02151d64(void *, s32, s32, void *);
void func_020052d4(void *);
void func_020089f0(void *);
void func_020176c4(void *);
void func_020ca164(void *);
extern s32 data_0217f2d8;
s8 *func_02087278(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x2d90) = &data_0217f2d8;
    if (((VC0 *) (arg0 + 0x2d90))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2d98));
        M2C_FIELD(arg0, s32 *, 0x2d94) = 0;
    }
    func_020089f0(arg0 + 0x2d84);
    func_020052d4(arg0 + 0x2d78);
    func_020089f0(arg0 + 0x27c4);
    func_020052d4(arg0 + 0x27b8);
    func_02151d64(arg0 + 0x25dc, 0x11, 0x1c, (void *) func_02018360);
    func_020176c4(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
