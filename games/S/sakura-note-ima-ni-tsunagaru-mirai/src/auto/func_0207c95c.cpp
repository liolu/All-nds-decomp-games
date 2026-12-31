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
    virtual s32 v25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void v35(s32, s32);
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void v41(s32, s32);
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void v73(s32, s32);
    virtual s32 v74(s32);
    u8 pad4[0x3BC];
    s32 scale;
};
struct Entry { s32 from; s32 to; s32 x8; s32 count; s32 skip; };
struct Obj {
    u8 pad0[0x3C];
    Entry ent[4];
};
extern "C" {
Actor *func_0207c6b8(Obj *, s32);
s32 func_02076ea4(void *);
u16 func_0206d9e8(void *, Actor *, Actor *);
s32 func_0205a8ac(Actor *, Actor *);
s32 func_02068f94(Actor *);
void func_0205b78c(Actor *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 data_021c1a60;
extern u8 data_021c28d8;

void func_0207c95c(Obj *self) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (self->ent[i].to != 0 && self->ent[i].skip == 0) {
            Actor *from = func_0207c6b8(self, self->ent[i].from);
            Actor *to = func_0207c6b8(self, self->ent[i].to);

            if (from->v25() == 0 && to->v25() == 0 && func_02076ea4(&data_021c28d8) == 0) {
                s32 vx;
                s32 vy;
    u16 angle;
    s32 off;
    s32 dist;
    s32 n;
    s32 count;
    s32 limit;
                angle = func_0206d9e8(&data_021c1a60, to, from);
                vx = 0;
                vy = 0;
                count = self->ent[i].count;
                if (i % 3 != 0) {
                    off = i % 2 != 0 ? 0xA00 : -0xA00;
                } else {
                    off = 0;
                }
                angle += (u16) off;
                if (count == 0) {
                    n = 0;
                } else {
                    n = (count - 1) / 2 + 1;
                }
                dist = n * 0x10;
                limit = (s32) (((s64) ((dist + 0x10) << 12) * to->scale + 0x800) >> 12);
                if (func_0205a8ac(from, to) > limit) {
                    s32 speed;

                    func_0205b78c(to, angle, &vx, &vy, 0, func_02068f94(from), 0, 0, 0, 0, 0, 0);
                    speed = to->v74(4);
                    if (func_0205a8ac(from, to) > (dist + 0x20) << 12) {
                        if (speed < 0x3400) {
                            speed += 0x200;
                        }
                        if (speed > 0x3400) {
                            speed = 0x3400;
                        }
                    } else {
                        if (speed > 0x1000) {
                            speed -= 0xA0;
                        }
                        if (speed < 0x1000) {
                            speed = 0x1000;
                        }
                    }
                    to->v73(4, speed);
                    vx = (s32) (((s64) vx * speed + 0x800) >> 12);
                    vy = (s32) (((s64) vy * speed + 0x800) >> 12);
                    vx = (s32) (((s64) vx * to->scale + 0x800) >> 12);
                    vy = (s32) (((s64) vy * to->scale + 0x800) >> 12);
                    to->v35(vx, vy);
                    to->v41(2, 0x1000);
                } else {
                    to->v41(0, 0x1000);
                }
            } else {
                to->v41(0, 0x1000);
            }
        }
    }
}
}
