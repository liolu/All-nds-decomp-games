/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

typedef struct {
    u32 b0 : 1;
    u32 b1 : 4;
    u32 b5 : 1;
    u32 rest : 26;
} Ctrl;

typedef struct {
    u8 pad_00[0x3108];
    s32 step;
    s32 unk310c;
    u8 pad_3110[0x38];
    Ctrl ctrl;
} Sys;

typedef struct {
    u8 pad_00[0x1c];
    u32 flags;
} Hw;

typedef struct {
    u8 pad_00[0x24];
    s32 unk24;
    Task *objs[100];
} Self;

extern "C" {
void func_ov000_021c3fa4(Self *self);
void func_ov000_021c4be8(Self *self);
void func_0203c88c(void *a, s32 b);
void func_01ffebd8(s32 a);
void func_02032b38();
void func_02032fc8(s32 a);
void func_0206bc3c(void *a, s32 b, s32 c);
void func_02055028(void *a);
void func_02031464(void *a, s32 b);
void func_02031a64(void *a);
void func_0206bd54(void *a, s32 b);
void func_02054fe4(void *a, s32 b);
void func_02055a98(void *a, s32 b, s32 c);
void func_02056040(void *a);
void func_020560a4(void *a);
extern u8 data_021bca48[];
extern u8 data_021c0648[];
extern u8 data_021c163c[];
extern Hw data_021c1518;
extern u8 data_02093ac0[];
extern u8 data_02093cd4[];
extern u32 data_021b1b7c[8];
extern u32 data_021b1b9c[8];
extern Sys *data_021c1500;
}

static inline void WaitFrame() {
    func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
}

static inline void Advance(Sys *sys) {
    if (sys->step == 5) {
        sys->step = 6;
    }
    sys->unk310c = 0;
}

static inline int IsDone() {
    if (data_021c1500->step == 2) {
        return 1;
    }
    return 0;
}

extern "C" void func_ov000_021c48dc(Self *self) {
    s32 i;

    func_ov000_021c3fa4(self);
    func_ov000_021c4be8(self);
    func_0203c88c(data_021bca48, self->unk24);
    for (i = 0; i < 100; i++) {
        delete self->objs[i];
    }
    WaitFrame();
    func_02032b38();
    func_02032fc8(0);
    func_02032fc8(1);
    WaitFrame();
    func_0206bc3c(data_021c163c, 6, 0);
    func_02055028(&data_021c1518);
    WaitFrame();
    func_02031464(data_02093ac0, 1);
    func_02031a64(data_02093cd4);
    WaitFrame();
    func_0206bd54(data_021c163c, 1);
    func_02054fe4(&data_021c1518, 0);
    WaitFrame();
    data_021b1b7c[0] = 0;
    data_021b1b7c[1] = 0;
    data_021b1b7c[2] = 0;
    data_021b1b7c[3] = 0;
    data_021b1b7c[4] = 0;
    data_021b1b7c[5] = 0;
    data_021b1b7c[6] = 0;
    data_021b1b7c[7] = 0;
    data_021b1b9c[0] = 0;
    data_021b1b9c[1] = 0;
    data_021b1b9c[2] = 0;
    data_021b1b9c[3] = 0;
    data_021b1b9c[4] = 0;
    data_021b1b9c[5] = 0;
    data_021b1b9c[6] = 0;
    data_021b1b9c[7] = 0;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    data_021c1518.flags |= 0x100;
    data_021c1500->ctrl.b5 = 0;
    data_021c1500->ctrl.b0 = 0;
    Advance(data_021c1500);
    data_021c1518.flags &= ~0x80;
    while (!IsDone()) {
        WaitFrame();
    }
    func_02055a98(&data_021c1518, -1, 1);
    func_02056040(&data_021c1518);
    func_020560a4(&data_021c1518);
    WaitFrame();
}
