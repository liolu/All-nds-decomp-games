/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual s32 f14();
};

extern "C" {
u8 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(u8 *);

s32 WifiSetupProfile_ResizeBuffer(u8 *arg0, VA *arg1) {
    u8 *obj;
    s32 r6;
    u8 *r7;
    s32 len;
    s32 i;
    u8 *src;
    u8 *dst;
    s32 r4;

    obj = arg0;
    r6  = arg1->f14();
    if (*(s32 *) (obj + 0x580) < r6) {
        r4 = *(s32 *) (obj + 0x580);
        r4 = r4 + (r4 >> 1);
        if (r4 <= r6) {
            r4 = r6;
        }
        r7  = MSL_OperatorNewArray(r4);
        len = *(s32 *) (obj + 0x584);
        src = *(u8 **) (obj + 0x588);
        dst = r7;
        i   = 0;
        if (len > 0) {
            do {
                *dst = *src;
                src++;
                i++;
                dst++;
            } while (i < len);
        }
        MSL_OperatorDeleteArray(*(u8 **) (obj + 0x588));
        *(s32 *) (obj + 0x580) = r4;
        *(u8 **) (obj + 0x588) = r7;
    }
    *(s32 *) (obj + 0x584) = r6;
    return 1;
}
}
