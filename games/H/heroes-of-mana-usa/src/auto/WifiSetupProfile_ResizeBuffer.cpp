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

s32 WifiSetupProfile_ResizeBuffer(u8 *profile, VA *stream) {
    u8 *self;
    s32 newSize;
    u8 *newData;
    s32 len;
    s32 i;
    u8 *src;
    u8 *dst;
    s32 newCapacity;

    self    = profile;
    newSize = stream->f14();
    if (*(s32 *) (self + 0x580) < newSize) {
        newCapacity = *(s32 *) (self + 0x580);
        newCapacity += newCapacity >> 1;
        if (newCapacity <= newSize) {
            newCapacity = newSize;
        }
        newData = MSL_OperatorNewArray(newCapacity);
        len     = *(s32 *) (self + 0x584);
        src     = *(u8 **) (self + 0x588);
        dst     = newData;
        i       = 0;
        if (len > 0) {
            do {
                *dst = *src;
                src++;
                i++;
                dst++;
            } while (i < len);
        }
        MSL_OperatorDeleteArray(*(u8 **) (self + 0x588));
        *(s32 *) (self + 0x580) = newCapacity;
        *(u8 **) (self + 0x588) = newData;
    }
    *(s32 *) (self + 0x584) = newSize;
    return 1;
}
}
