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
extern s8 data_0218aa30[];
extern G data_021c0eec;
extern u8 data_0218aba8[], data_0218abda[], data_0218ac0c[], data_0218ac3e[];
extern u8 data_02154690[], data_021546f4[], data_02154758[], data_021547bc[];
void func_020c012c(s32 n) {
    Clock c;
    c.vt  = data_0218aa30;
    u32 s = (((C *) &c)->v2() / 1080000) % 4;
    if (n == 0) {
        switch (s) {
            case 0:
            case 2:
                data_021c0eec.a = data_0218aba8;
                data_021c0eec.b = data_02154690;
                break;
            case 1:
                data_021c0eec.a = data_0218abda;
                data_021c0eec.b = data_021546f4;
                break;
            case 3:
                data_021c0eec.a = data_0218ac0c;
                data_021c0eec.b = data_02154758;
                break;
        }
    } else {
        data_021c0eec.a = data_0218ac3e;
        data_021c0eec.b = data_021547bc;
    }
}
}
