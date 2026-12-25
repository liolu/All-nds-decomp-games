/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_ov002_020f3fd8;
extern void *data_020bd660;
extern const u16 data_ov002_020f1fd4[];
extern void func_ov002_020cce6c(void *battle, void *arg);
extern void func_ov002_020cd630(void *battle, int id);
extern void func_0204e410(void *p);

typedef struct Self {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_4[0x24];
    /* 0x28 */ void *unk_28;
} Self;

Self *func_ov002_020e89bc(Self *self) {
    int i;
    void *const *battle;

    self->vtable = &data_ov002_020f3fd8;
    battle       = &data_020bd660;
    func_ov002_020cce6c(*battle, self->unk_28);
    for (i = 0; i < 4; i++) {
        func_ov002_020cd630(*battle, data_ov002_020f1fd4[i]);
    }
    func_0204e410(self);
    return self;
}
