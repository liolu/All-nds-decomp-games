/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Actor {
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
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void v(s32, s32);
};
typedef struct { s32 x, y, z; } V3;
extern "C" {
void func_0205881c(void *, V3 *);
void func_02058f74(void *, s32, s32);
s32 func_0200978c(s32, s32);
void func_02058f00(void *, s32);
extern s16 data_0208d014[];

void func_ov000_021cfd78(u8 *self) {
    V3 pos;
    V3 other;
    s32 off;

    func_0205881c(*(void **) (self + 0x394), &pos);
    if (*(void **) (self + 0x398) != 0) {
        func_0205881c(*(void **) (self + 0x398), &other);
    }
    off = 0;
    switch (*(u16 *) (self + 0x38C)) {
    case 0:
        if (pos.x >= *(s32 *) (self + 0x1A8)) {
            ((Actor *) self)->v(4, 0x1000);
        } else {
            off = 0x8000;
            ((Actor *) self)->v(10, 0x1000);
        }
        break;
    case 1:
        if (pos.x >= *(s32 *) (self + 0x1A8)) {
            ((Actor *) self)->v(1, 0x1000);
        } else {
            off = 0x8000;
            ((Actor *) self)->v(7, 0x1000);
        }
        break;
    case 2:
        if (pos.x >= *(s32 *) (self + 0x1A8)) {
            ((Actor *) self)->v(1, 0x1000);
        } else {
            off = 0x8000;
            ((Actor *) self)->v(7, 0x1000);
        }
        func_02058f74(self, 0xF00, 0xF00);
        break;
    case 3:
        if (pos.x >= *(s32 *) (self + 0x1A8)) {
            ((Actor *) self)->v(5, 0x1000);
        } else {
            off = 0x8000;
            ((Actor *) self)->v(11, 0x1000);
        }
        break;
    case 4:
        if (pos.x >= *(s32 *) (self + 0x1A8)) {
            ((Actor *) self)->v(2, 0x1000);
        } else {
            off = 0x8000;
            ((Actor *) self)->v(8, 0x1000);
        }
        func_02058f74(self, 0xF00, 0xF00);
        break;
    case 5:
        if (pos.x >= *(s32 *) (self + 0x1A8)) {
            ((Actor *) self)->v(3, 0x1000);
        } else {
            off = 0x8000;
            ((Actor *) self)->v(9, 0x1000);
        }
        break;
    }
    u16 angle;
    if (*(void **) (self + 0x398) != 0) {
        angle = off + func_0200978c(pos.y - other.y, pos.x - other.x);
    } else {
        angle = off + func_0200978c(pos.y - *(s32 *) (self + 0x1AC), pos.x - *(s32 *) (self + 0x1A8));
    }
    s32 wave = (s32) (((s64) data_0208d014[(*(u16 *) (self + 0x39C) >> 4) * 2] * 0x600 + 0x800) >> 12);
    *(u16 *) (self + 0x39C) += 0x100;
    func_02058f00(self, (u16) (angle + (u16) wave) << 12);
}
}
