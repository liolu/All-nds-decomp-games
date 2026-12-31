/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj46 {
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
    virtual void d9();
    virtual void v10(s32 x);
    virtual void v11(s32 x);
    u8 pad_04[0x58];
    s32 unk_5C;
    u8 pad_60[0x29C];
    s32 unk_2FC[0x20];
    u8 pad_37C[0xD4];
    s32 unk_450;
};

extern "C" {
void func_0207980c(void *, s32);
void func_020799a8(void *);
void func_02079b88(void *);

void func_0207910c(Obj46 *arg0) {
    s32 i;

    arg0->v10(arg0->unk_5C);
    arg0->v11(arg0->unk_5C);
    for (i = 0; i < 0x20; i++) {
        arg0->unk_2FC[i] = -1;
    }
    func_0207980c(arg0, arg0->unk_450);
    func_020799a8(arg0);
    func_02079b88(arg0);
}
}
