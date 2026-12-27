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
extern "C" {
extern s8 data_0218aa30[];
extern u16 *data_0218b514[];
}
static inline u32 hour() {
    Clock c;
    c.vt = data_0218aa30;
    return (((C *) &c)->v2() / 1500) % 24;
}
extern "C" {
void func_020e9e94(u8 *self) {
    if (hour() < 6) {
        *(u16 *) (self + 8) = data_0218b514[self[0]][3];
    } else if (hour() < 9) {
        *(u16 *) (self + 8) = data_0218b514[self[0]][0];
    } else if (hour() >= 0x11) {
        if (hour() < 0x14) {
            *(u16 *) (self + 8) = data_0218b514[self[0]][2];
        } else {
            *(u16 *) (self + 8) = data_0218b514[self[0]][3];
        }
    }
}
}
