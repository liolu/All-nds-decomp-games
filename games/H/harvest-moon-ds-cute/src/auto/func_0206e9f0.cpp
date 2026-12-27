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
void func_020b1dec(void *);
extern s32 data_021698fc;
s8 *func_0206e9f0(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x2d90) = &data_021698fc;
    if (((VC0 *) (arg0 + 0x2d90))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2d98));
        M2C_FIELD(arg0, s32 *, 0x2d94) = 0;
    }
    func_02008e0c(arg0 + 0x2d84);
    func_0200584c(arg0 + 0x2d78);
    func_02008e0c(arg0 + 0x27c4);
    func_0200584c(arg0 + 0x27b8);
    func_0213b86c(arg0 + 0x25dc, 0x11, 0x1c, (void *) func_02012550);
    func_02011f30(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
