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

void func_0200538c(void *);                      /* extern */
void func_02008bc8(void *);                      /* extern */
void func_02026db8(void *);                      /* extern */
void func_020bf288(void *);                      /* extern */
void func_020bf294(s32);                         /* extern */
void func_021474c4(s32, s32, s32, s32);
extern s32 data_02174838;
extern s32 data_021bf920;
void func_02018f28();
void func_02018f54();

s8 *func_02039e88(s8 *arg0) {
    data_021bf920 = 0;
    func_021474c4((s32) (arg0 + 0x2EFC), 6, 0x1C, (s32) func_02018f54);
    func_021474c4((s32) (arg0 + 0x2BE4), 0x12, 0x2C, (s32) func_02018f28);
    M2C_FIELD(arg0, void **, 0x2B60) = &data_02174838;
    if (((VC0 *) (arg0 + 0x2B60))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2B68));
        M2C_FIELD(arg0, s32 *, 0x2B64) = 0;
    }
    func_02008bc8(arg0 + 0x2B54);
    func_0200538c(arg0 + 0x2B48);
    func_02008bc8(arg0 + 0x2594);
    func_0200538c(arg0 + 0x2588);
    func_02026db8(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
