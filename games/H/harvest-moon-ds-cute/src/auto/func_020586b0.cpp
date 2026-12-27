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

void func_0200584c(void *);                      /* extern */
void func_02008e0c(void *);                      /* extern */
void func_02011f30(void *);                      /* extern */
void func_0201ed10(void *);                      /* extern */
void func_020b1dec(void *);                      /* extern */
void func_020b1df8(s32);                         /* extern */
extern s32 data_021698fc;
extern s32 data_02169a58;

s8 *func_020586b0(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x2BC4) = &data_021698fc;
    if (((VC0 *) (arg0 + 0x2BC4))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2BCC));
        M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    }
    func_02008e0c(arg0 + 0x2BB8);
    func_0200584c(arg0 + 0x2BAC);
    func_02008e0c(arg0 + 0x25F8);
    func_0200584c(arg0 + 0x25EC);
    M2C_FIELD(arg0, void **, 0x2524) = &data_02169a58;
    func_0201ed10(arg0 + 0x2524);
    func_02011f30(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
