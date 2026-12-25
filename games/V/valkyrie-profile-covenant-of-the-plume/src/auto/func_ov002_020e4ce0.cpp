/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct E4ce0Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32 a);
};

extern "C" {
s32 func_0204e330(s32 a);
void func_02058518(void *p);
void func_0205880c(void *p, s32 a);
void func_0205896c(void *p);

void func_ov002_020e4ce0(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *obj;
    s32 off;

    *(u8 *) (arg0 + 0xA5A) = 0x90;
    i                      = 0;
    off                    = i;
    *(u8 *) (arg0 + 0xA5B) = 0;
    for (; i < 2; i += 1) {
        obj = (u8 *) func_0204e330(0x60);
        if (obj != 0) {
            func_02058518(obj);
        }
        func_0205880c(obj, arg1);
        func_0205896c(obj);
        *(u8 *) (obj + 0x5C)        = 0;
        *(u8 *) (obj + 0x5F)        = (u8) (*(u8 *) (obj + 0x5F) & ~4);
        *(s32 *) (obj + 0x48)       = 0x1000;
        *(s32 *) (obj + 0x4C)       = *(s32 *) (obj + 0x48);
        *(u8 *) (obj + 0x5F)        = (u8) (*(u8 *) (obj + 0x5F) & ~4);
        *(s32 *) (obj + 0x28)       = 0;
        *(s32 *) (obj + 0x2C)       = 0;
        *(s32 *) (obj + 0x30)       = 0x20000;
        ((u8 **) (arg0 + 0x194))[i] = obj;
        ((E4ce0Obj *) *(u8 **) (obj + 0x24))->v10(i + 0x1C);
        *(s32 *) (((u8 **) (arg0 + 0x194))[i] + 0x58) = off;
        *(u16 *) (((u8 **) (arg0 + 0x194))[i] + 0x1C) = 1;
        *(u8 *) (((u8 **) (arg0 + 0x194))[i] + 0x14)  = (u8) (*(u8 *) (((u8 **) (arg0 + 0x194))[i] + 0x14) | 1);
        off += 0x10;
    }
    *(u8 *) (*(u8 **) (arg0 + 0x198) + 0x54) = 0xF;
}
}
