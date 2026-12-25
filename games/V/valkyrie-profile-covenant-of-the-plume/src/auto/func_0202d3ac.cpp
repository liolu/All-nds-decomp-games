/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Sub02D3AC {
    virtual void v00(void *p);
};

struct Self02D3AC {
    virtual void v00();
    virtual void v01();
    virtual void v02(s32 a, void *b);
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    u8 unk_004[0x808 - 4];
    Sub02D3AC *f808;
    Sub02D3AC *f80C;
    u8 unk_810[0x8E8 - 0x810];
    s32 f8E8;
    u8 unk_8EC[0x8F4 - 0x8EC];
    s32 f8F4;
    u8 unk_8F8[0x8FC - 0x8F8];
    s32 f8FC;
    s32 f900;
};

extern "C" {
extern u8 data_020b33c0;
void func_020053fc(void *a, s32 b);
void func_02005390(void *a);
void func_020054ac(s32 a);
void func_020052a8(void *a);

void func_0202d3ac(Self02D3AC *arg0, s32 *arg1) {
    s32 one = 1;
    s32 ten = 10;
    *arg1   = 0;
    if (arg0->f8E8 != 0) {
        arg0->v02(arg0->f8F4, &data_020b33c0);
    }
    for (;;) {
        arg0->f8FC = one;
        func_020053fc(&arg0->unk_810, 0);
        func_02005390(&arg0->unk_810);
        if (arg0->f900 != 0) {
            break;
        }
        func_020054ac(ten);
    }
    func_020052a8(&arg0->unk_810);
    if (arg0->f80C != NULL) {
        arg0->f80C->v00(&data_020b33c0);
        arg0->f80C = (Sub02D3AC *) 0;
    }
    if (arg0->f808 != NULL) {
        arg0->f808->v00(&data_020b33c0);
        arg0->f808 = (Sub02D3AC *) 0;
    }
    if (arg0 != 0) {
        arg0->v0A();
    }
}
}
