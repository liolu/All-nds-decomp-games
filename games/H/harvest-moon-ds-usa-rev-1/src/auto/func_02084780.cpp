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
void func_02025070(void *);
void func_02025990(void *);
void func_020ca164(void *);
extern s32 data_0217f2d8;
extern s32 data_0217f3e8;
extern s32 data_0217f9ac;
s8 *func_02084780(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x3068) = &data_0217f2d8;
    if (((VC0 *) (arg0 + 0x3068))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x3070));
        M2C_FIELD(arg0, s32 *, 0x306c) = 0;
    }
    func_020089f0(arg0 + 0x305c);
    func_020052d4(arg0 + 0x3050);
    func_020089f0(arg0 + 0x2a9c);
    func_020052d4(arg0 + 0x2a90);
    func_02151d64(arg0 + 0x2630, 0x28, 0x1c, (void *) func_02018360);
    M2C_FIELD(arg0, s32 **, 0x251c) = &data_0217f3e8;
    func_02025070(arg0 + 0x251c);
    M2C_FIELD(arg0, s32 **, 0x2514) = &data_0217f9ac;
    func_02025990(arg0 + 0x2514);
    func_020176c4(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
