#include "m2c.h"
class VC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};
extern "C" {

void func_020052d4(void *);
void func_020089f0(void *);
void func_02017c14(void *);
void func_02025070(void *);
void func_02025990(void *);
void func_020ca164(void *);
void func_020ca170(s32);
void func_02151d64(void *, s32, s32, void *);
extern s8 data_0217f2d8[];
extern s8 data_0217f3e8[];
extern s8 data_0217f9ac[];
extern s8 data_0218ca1c[];
extern s8 func_0204d7d4[];

s8 *func_0204d904(s8 *arg0) {
    *(void **) (arg0 + 0)      = data_0218ca1c;
    *(s16 *) 0x04001050        = 0;
    *(void **) (arg0 + 0x2DB8) = data_0217f9ac;
    func_02025990(arg0 + 0x2DB8);
    *(void **) (arg0 + 0x2D84) = data_0217f2d8;
    if (((VC *) (arg0 + 0x2D84))->v9() == 0) {
        func_020ca170(*(s32 *) (arg0 + 0x2D8C));
        *(s32 *) (arg0 + 0x2D88) = 0;
    }
    func_020089f0(arg0 + 0x2D78);
    func_020052d4(arg0 + 0x2D6C);
    func_020089f0(arg0 + 0x27B8);
    func_020052d4(arg0 + 0x27AC);
    func_02151d64(arg0 + 0x248C, 0x19, 0x20, func_0204d7d4);
    *(void **) (arg0 + 0x2444) = data_0217f3e8;
    func_02025070(arg0 + 0x2444);
    *(void **) (arg0 + 0x23B4) = data_0217f3e8;
    func_02025070(arg0 + 0x23B4);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
