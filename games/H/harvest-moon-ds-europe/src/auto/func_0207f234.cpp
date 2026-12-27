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
void func_02018f54(void);
void func_020bf294(s32);
void func_021474c4(void *, s32, s32, void *);
void func_0200538c(void *);
void func_02008bc8(void *);
void func_020182b8(void *);
void func_02025d3c(void *);
void func_020bf288(void *);
extern s32 data_02174838;
extern s32 data_021749b8;
s8 *func_0207f234(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x2c64) = &data_02174838;
    if (((VC0 *) (arg0 + 0x2c64))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2c6c));
        M2C_FIELD(arg0, s32 *, 0x2c68) = 0;
    }
    func_02008bc8(arg0 + 0x2c58);
    func_0200538c(arg0 + 0x2c4c);
    func_02008bc8(arg0 + 0x2698);
    func_0200538c(arg0 + 0x268c);
    func_021474c4(arg0 + 0x2630, 0x3, 0x1c, (void *) func_02018f54);
    M2C_FIELD(arg0, s32 **, 0x251c) = &data_021749b8;
    func_02025d3c(arg0 + 0x251c);
    func_020182b8(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
