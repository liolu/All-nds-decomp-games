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

void func_02003f7c(void *);                      /* extern */
void func_02005388(void *);                      /* extern */
void func_0200538c(void *);                      /* extern */
void func_020227fc(void *, M2C_UNK, L *); /* extern */
void func_02022974(void *);                      /* extern */
void func_02025d3c(void *);                      /* extern */
void func_020bf288(void *);                      /* extern */
extern s32 data_02174998;
extern s32 data_021749a8;
extern s32 data_021749b8;
extern s32 data_02179544;

s8 *func_02053564(s8 *arg0) {
    L l;

    M2C_FIELD(arg0, void **, 0x1DF8) = &data_021749b8;
    func_02025d3c(arg0 + 0x1DF8);
    M2C_FIELD(arg0, void **, 0x1DAC) = &data_021749b8;
    func_02025d3c(arg0 + 0x1DAC);
    M2C_FIELD(arg0, void **, 0) = &data_02179544;
    l.a                         = &data_021749a8;
    l.b                         = -1;
    l.c                         = 3;
    func_020227fc(arg0 + 0xC, 0, &l);
    M2C_FIELD(arg0, void **, 0xC) = &data_02174998;
    func_02022974(arg0 + 0xC);
    func_02005388(arg0 + 0x24);
    func_0200538c(arg0 + 0x18);
    func_02003f7c(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
