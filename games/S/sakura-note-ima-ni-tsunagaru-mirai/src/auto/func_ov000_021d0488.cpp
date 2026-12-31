/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov000_021d0488 = func_ov000_021d0488 */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};

struct Item;
struct Obj;

extern "C" {
extern u8 data_020b0580[];
void func_0205c264(Obj *self);
s32 func_ov000_021c5a14(s32 handle);
void func_ov000_021c5ab8(Item *item);
void func_ov000_021c5830(s32 handle, Item *item);
void func_0202ec9c(void *, s32, s32, s32, s32);
void func_ov000_021c5c18(Item *item, s32 type, Obj *owner, Vec3 pos, s32 a, s32 b, s32 c, s32 d);
}

struct Item {
    u8 pad[0x17C];
    Item() { func_ov000_021c5ab8(this); }
};

struct Obj {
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
    virtual void d39();
    virtual void d40();
    virtual void d41();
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
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void run(s32 x);
    u8 pad004[0x1A8 - 4];
    s32 x;
    s32 y;
    u8 pad1B0[0x67C - 0x1B0];
    u32 state;
    u8 pad680[0x6D0 - 0x680];
    s32 timer;
    u8 pad6D4[0x970 - 0x6D4];
    s32 handle;
    u8 pad974[0x984 - 0x974];
    s32 done;
};

extern "C" void func_ov000_021d0488(Obj *self) {
    switch (self->state) {
    case 0:
        self->timer = 0;
        self->done = 0;
        break;
    case 6:
        func_0205c264(self);
        self->done = 1;
        break;
    case 1:
        if (func_ov000_021c5a14(self->handle) == 0) {
            self->state = 2;
        }
        break;
    case 2:
        for (u32 i = 0; i < 16; i++) {
            Item *item = new Item;
            if (item != 0) {
                func_ov000_021c5830(self->handle, item);
                Vec3 pos;
                pos.x = self->x;
                pos.y = self->y - 0x18000;
                func_ov000_021c5c18(item, 5, self, pos, 0, 5, 6, 1);
            }
        }
        func_0202ec9c(data_020b0580, 0x14, 1, 0x7F, 0);
        self->timer = 0;
        self->state = 3;
        break;
    case 3:
        if (func_ov000_021c5a14(self->handle) == 0) {
            if (self->timer++ > 0x5A) {
                self->state = 5;
            }
        }
        break;
    case 5:
        self->run(1);
        break;
    }
}
