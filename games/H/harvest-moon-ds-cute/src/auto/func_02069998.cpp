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
void func_02012550(void);
void func_020b1df8(s32);
void func_0213b86c(void *, s32, s32, void *);
void func_0200584c(void *);
void func_02008e0c(void *);
void func_02011f30(void *);
void func_0201ed10(void *);
void func_020b1dec(void *);
extern s32 data_021698fc;
extern s32 data_02169a58;
s8 *func_02069998(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x2dfc) = &data_021698fc;
    if (((VC0 *) (arg0 + 0x2dfc))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2e04));
        M2C_FIELD(arg0, s32 *, 0x2e00) = 0;
    }
    func_02008e0c(arg0 + 0x2df0);
    func_0200584c(arg0 + 0x2de4);
    func_02008e0c(arg0 + 0x2830);
    func_0200584c(arg0 + 0x2824);
    func_0213b86c(arg0 + 0x262c, 0x12, 0x1c, (void *) func_02012550);
    M2C_FIELD(arg0, s32 **, 0x2518) = &data_02169a58;
    func_0201ed10(arg0 + 0x2518);
    func_02011f30(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
