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

void func_020052d4(void *);                      /* extern */
void func_020089f0(void *);                      /* extern */
void func_02025070(void *);                      /* extern */
void func_02064e60(void *);                      /* extern */
void func_020657f8(void *);                      /* extern */
void func_02066574(void *);                      /* extern */
void func_020ca164(void *);                      /* extern */
void func_020ca170(s32);                         /* extern */
void func_02151d64(void *, s32, s32, void *); /* extern */
extern s8 data_0217f2d8[];
extern s8 data_0217f3e8[];
extern s8 func_02004534[];
extern s8 func_0200453c[];

s8 *func_0205fa90(s8 *arg0) {
    func_02151d64(arg0 + 0x328C, 5, 0x30, func_02004534);
    *(void **) (arg0 + 0x3280) = data_0217f3e8;
    func_02025070(arg0 + 0x3280);
    func_02151d64(arg0 + 0x3190, 5, 0x30, func_02004534);
    *(void **) (arg0 + 0x3184) = data_0217f3e8;
    func_02025070(arg0 + 0x3184);
    func_02151d64(arg0 + 0x3124, 2, 0x30, func_02004534);
    *(void **) (arg0 + 0x3118) = data_0217f3e8;
    func_02025070(arg0 + 0x3118);
    func_02151d64(arg0 + 0x30B8, 2, 0x30, func_02004534);
    *(void **) (arg0 + 0x30AC) = data_0217f3e8;
    func_02025070(arg0 + 0x30AC);
    *(void **) (arg0 + 0x3070) = data_0217f3e8;
    func_02025070(arg0 + 0x3070);
    func_02151d64(arg0 + 0x2DD0, 0xE, 0x30, func_02004534);
    func_02151d64(arg0 + 0x2D28, 0xE, 0xC, func_0200453c);
    *(void **) (arg0 + 0x2CEC) = data_0217f3e8;
    func_02025070(arg0 + 0x2CEC);
    func_02064e60(arg0 + 0x2B78);
    func_020657f8(arg0 + 0x29C4);
    *(void **) (arg0 + 0x2994) = data_0217f2d8;
    if (((VC *) (arg0 + 0x2994))->v9() == 0) {
        func_020ca170(*(s32 *) (arg0 + 0x299C));
        *(s32 *) (arg0 + 0x2998) = 0;
    }
    func_020089f0(arg0 + 0x2988);
    func_020052d4(arg0 + 0x297C);
    func_020089f0(arg0 + 0x23C8);
    func_020052d4(arg0 + 0x23BC);
    func_02066574(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
