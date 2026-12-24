/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_ov002_020f4018;
extern void *data_020bd660;
extern const u16 data_ov002_020f1ffc[];
extern void func_ov002_020cce94(void *battle, void *arg);
extern void func_ov002_020cd658(void *battle, int id);
extern void func_0204e410(void *p);

typedef struct Self {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_4[0x24];
    /* 0x28 */ void *unk_28;
} Self;

Self *func_ov002_020e89e4(Self *self) {
    int i;
    void *const *battle;

    self->vtable = &data_ov002_020f4018;
    battle       = &data_020bd660;
    func_ov002_020cce94(*battle, self->unk_28);
    for (i = 0; i < 4; i++) {
        func_ov002_020cd658(*battle, data_ov002_020f1ffc[i]);
    }
    func_0204e410(self);
    return self;
}
