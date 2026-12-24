/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_020b4e38;
extern void func_0203aa38(void);
extern void func_020054ac(int ms);
extern void func_0203c58c(void *self);
extern void func_0203c370(void *self);

typedef struct Self {
    /* 0x00 */ u8 unk_0[0x4A];
    /* 0x4A */ s8 unk_4A;
    /* 0x4B */ u8 unk_4B[2];
    /* 0x4D */ s8 unk_4D;
} Self;

void func_0203c3d8(Self *self) {
    func_0203c58c(self);
    func_0203c370(self);
    while (1) {
        if (self->unk_4D == 0 && self->unk_4A == 0) {
            return;
        }
        func_0203aa38();
        if (data_020b4e38 != 0) {
            func_020054ac(1);
        }
    }
}
