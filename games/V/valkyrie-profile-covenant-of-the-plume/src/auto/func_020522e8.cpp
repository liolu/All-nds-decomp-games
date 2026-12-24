/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Task {
    virtual void v00(int arg);
};

/* frame timer: one tick per vblank */
typedef struct {
    u8 unk_00[0x14];
    Task *unk_14[14];
    void (*unk_4C)(void);
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
    int unk_64;
    int unk_68;
    u16 unk_6C;
    u8 unk_6E_0 : 1;
    u8 unk_6E_1 : 1;
} Timer;

typedef struct {
    u8 unk_00[0x108];
    int unk_108;
} Gfx;

typedef struct {
    u8 unk_00[0x104];
    u8 unk_104;
    u8 unk_105;
} Status;

extern "C" {
extern Gfx *data_020b8bc8;
extern Status *data_020b8aa0;

void func_02002ebc(void);
int func_02000e44(int num, int den);

int func_020522e8(Timer *self, int wait);
}

int func_020522e8(Timer *self, int wait) {
    u32 start;
    int i;
    int frames;
    int limit;

    if (wait < 0) {
        return 0;
    }
    start = self->unk_50;
    if (wait != 0) {
        self->unk_54 = start + wait;
    } else {
        self->unk_54 = start + 60 / self->unk_5C;
    }
    if (self->unk_6E_0) {
        *(volatile u32 *) 0x04000540 = data_020b8bc8->unk_108;
        if (self->unk_54 > self->unk_58) {
            while (self->unk_54 > self->unk_58) {
                self->unk_6E_1 = 1;
                self->unk_4C();
                self->unk_6E_1 = 0;
            }
        } else {
            self->unk_6E_1 = 1;
            self->unk_4C();
            self->unk_6E_1 = 0;
        }
        func_02002ebc();
    }
    for (i = 0; i < 14; i++) {
        if (self->unk_14[i] != 0) {
            self->unk_14[i]->v00(0);
        }
    }
    data_020b8aa0->unk_104 = *(volatile u16 *) 0x04000320;
    data_020b8aa0->unk_105 = (*(volatile u16 *) 0x04000060 & 0x1000) ? 1 : 0;
    {
        u32 prev     = self->unk_50;
        self->unk_50 = self->unk_58;
        frames       = self->unk_50 - prev;
    }
    limit = 60 / self->unk_60;
    if (limit < frames) {
        frames = limit;
    }
    self->unk_68 = func_02000e44(frames << 12, 0x3BD37);
    self->unk_6C = frames;
    self->unk_64 = func_02000e44(0x1000, frames << 12);
    return self->unk_58 - start;
}
