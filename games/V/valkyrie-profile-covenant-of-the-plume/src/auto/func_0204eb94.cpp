/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class ObjA {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};

class ObjB {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    u8 pad4[2];
    u16 h6;
    u16 h8;
    u16 h0A;
    u16 h0C;
    u16 h0E;
    u16 h10;
};

extern "C" {
extern s32 *data_020b8aa4;
extern s32 data_0209f85c;
extern s32 data_0209fa34;

void *func_0204e330(s32 size);
void func_0204e6e0(ObjA *o);

s32 func_0204eb94(void) {
    s32 i;
    ObjA *obj;
    ObjB *obj2;

    data_020b8aa4 = (s32 *) func_0204e330(8);
    if (data_020b8aa4 == 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        data_020b8aa4[i] = 0;
    }
    obj = (ObjA *) func_0204e330(0x50);
    if (obj != 0) {
        func_0204e6e0(obj);
    }
    data_020b8aa4[0] = (s32) obj;
    obj->v18();
    obj2 = (ObjB *) func_0204e330(0x2C);
    if (obj2 != 0) {
        *(s32 *) obj2 = (s32) &data_0209f85c;
        obj2->v0C();
        *(s32 *) obj2 = (s32) &data_0209fa34;
        obj2->h8      = 0;
        obj2->h6      = 0;
        obj2->h0C     = 0;
        obj2->h0A     = 0;
        obj2->h10     = 0;
        obj2->h0E     = 0;
        obj2->v0C();
    }
    data_020b8aa4[1] = (s32) obj2;
    obj2->v18();
    return 1;
}
}
