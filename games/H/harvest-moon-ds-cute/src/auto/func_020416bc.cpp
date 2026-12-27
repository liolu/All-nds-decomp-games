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
struct L {
    void *a;
    s32 b;
    s32 c;
    u8 unk_0C[0x20];
};
extern "C" {

void func_0200420c(void *);                      /* extern */
void func_02005848(void *);                      /* extern */
void func_0200584c(void *);                      /* extern */
void func_0201b854(void *, M2C_UNK, L *); /* extern */
void func_0201b9cc(void *);                      /* extern */
void func_0201ed10(void *);                      /* extern */
void func_020b1dec(void *);                      /* extern */
extern s32 data_02169a38;
extern s32 data_02169a48;
extern s32 data_02169a58;
extern s32 data_0216c93c;

s8 *func_020416bc(s8 *arg0) {
    L l;

    M2C_FIELD(arg0, void **, 0x1DF8) = &data_02169a58;
    func_0201ed10(arg0 + 0x1DF8);
    M2C_FIELD(arg0, void **, 0x1DAC) = &data_02169a58;
    func_0201ed10(arg0 + 0x1DAC);
    M2C_FIELD(arg0, void **, 0) = &data_0216c93c;
    l.a                         = &data_02169a48;
    l.b                         = -1;
    l.c                         = 3;
    func_0201b854(arg0 + 0xC, 0, &l);
    M2C_FIELD(arg0, void **, 0xC) = &data_02169a38;
    func_0201b9cc(arg0 + 0xC);
    func_02005848(arg0 + 0x24);
    func_0200584c(arg0 + 0x18);
    func_0200420c(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
