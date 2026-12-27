#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
struct G {
    u8 pad[0x24];
    u8 *a;
    u8 *b;
};
extern "C" {
extern s8 data_02195b68[];
extern G data_021cbaec;
extern u8 data_02195ce0[], data_02195d12[], data_02195d44[], data_02195d76[];
extern u8 data_0215f168[], data_0215f1cc[], data_0215f230[], data_0215f294[];
void func_020cb008(s32 n) {
    Clock c;
    c.vt  = data_02195b68;
    u32 s = (((C *) &c)->v2() / 1080000) % 4;
    if (n == 0) {
        switch (s) {
            case 0:
            case 2:
                data_021cbaec.a = data_02195ce0;
                data_021cbaec.b = data_0215f168;
                break;
            case 1:
                data_021cbaec.a = data_02195d12;
                data_021cbaec.b = data_0215f1cc;
                break;
            case 3:
                data_021cbaec.a = data_02195d44;
                data_021cbaec.b = data_0215f230;
                break;
        }
    } else {
        data_021cbaec.a = data_02195d76;
        data_021cbaec.b = data_0215f294;
    }
}
}
