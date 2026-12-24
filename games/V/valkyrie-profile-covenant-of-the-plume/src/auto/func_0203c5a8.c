/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_020b4e38;
extern void func_0203aa38(void);
extern void func_020054ac(int ms);
extern void func_0203c528(void *self);

typedef struct Self {
    /* 0x00 */ s8 unk_0;
    /* 0x01 */ s8 state;
    /* 0x02 */ u8 unk_2[0x26];
    /* 0x28 */ int unk_28;
} Self;

void func_0203c5a8(Self *self) {
    func_0203c528(self);
    while (1) {
        if (self->state == 1 && self->unk_28 == 0) {
            return;
        }
        func_0203aa38();
        if (data_020b4e38 != 0) {
            func_020054ac(1);
        }
    }
}
