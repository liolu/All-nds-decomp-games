/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(s32 *out);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual s32 v3C(s32 *out);
};

extern "C" {
void func_02038518(Obj *obj, s32 a);
void func_020383bc(Obj *obj, s32 *result) {
    s32 value;

    *result = 0;
    obj->v1C(&value);
    if (value != 0) {
        *result = value;
        return;
    }
    while (true) {
        if (obj->v3C(&value) != 1) {
            return;
        }
        if (value != 0) {
            *result = value;
            return;
        }
        func_02038518(obj, 0x14);
    }
}
}
