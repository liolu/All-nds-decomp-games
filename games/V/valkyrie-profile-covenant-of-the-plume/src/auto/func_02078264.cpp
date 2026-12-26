/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 unk_00[0x2A];
    u16 hidden;
} Part;
typedef struct {
    s32 unk_00;
    Part *parts[1];
} PartTable;
typedef struct {
    s32 unk_00;
    s32 unk_04;
} Ctl;
extern Ctl *data_020b8ba0;
extern PartTable *data_020be0f8;
extern s32 data_020b825c;
s32 func_02000e44(s32, s32);
s32 func_02074d48(void *);
}
struct Fader {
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
    virtual void setLevel(s32 level);
    void set(s16 v) {
        setLevel(v);
    }
    u8 unk_04[0x1F0 - 4];
    s32 index;
    s32 up;
    s32 down;
    s32 upLimit;
    s32 downLimit;
    u8 unk_204[2];
    u8 state;
    u8 unk_207;
    u8 unk_208_0 : 1;
    u8 active : 1;
};
extern "C" s32 func_02078264(Fader *self) {
    if (!self->active || data_020b8ba0->unk_04 == 0) {
        return 0;
    }
    Part *part = *(Part **) ((self->index << 2) + (u32) data_020be0f8 + 4);
    switch (self->state) {
        case 0:
            return 0;
        case 1:
            part->hidden &= ~1;
            break;
        case 2:
            part->hidden |= 1;
            break;
        case 3:
            self->up += data_020b825c;
            if (self->up >= self->upLimit) {
                self->state = 1;
                self->setLevel(0x1000);
            } else {
                self->set(func_02000e44(self->up, self->upLimit));
            }
            break;
        case 4:
            self->down -= data_020b825c;
            if (self->down <= 0) {
                self->state = 0;
                self->setLevel(0);
                return 0;
            }
            self->set(func_02000e44(self->down, self->downLimit));
            break;
    }
    return func_02074d48(self);
}
