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
extern s8 data_02176d10[];
extern G data_021cfa78;
extern u8 data_02176e88[], data_02176eba[], data_02176eec[], data_02176f1e[];
extern u8 data_0214785c[], data_021478c0[], data_02147924[], data_02147988[];
void func_020b2c90(s32 n) {
    Clock c;
    c.vt  = data_02176d10;
    u32 s = (((C *) &c)->v2() / 1080000) % 4;
    if (n == 0) {
        switch (s) {
            case 0:
            case 2:
                data_021cfa78.a = data_02176e88;
                data_021cfa78.b = data_0214785c;
                break;
            case 1:
                data_021cfa78.a = data_02176eba;
                data_021cfa78.b = data_021478c0;
                break;
            case 3:
                data_021cfa78.a = data_02176eec;
                data_021cfa78.b = data_02147924;
                break;
        }
    } else {
        data_021cfa78.a = data_02176f1e;
        data_021cfa78.b = data_02147988;
    }
}
}
