#include "m2c.h"

typedef struct {
    s32 unk_00[4];
    void *target;
    s16 unk_14;
    s16 state;
    s32 timer;
} Obj;

void func_0206e114();
u64 func_020c2e14(void);
void func_0206e0d0();

void func_0206ac00(Obj *self) {
    void *target = self->target;

    if (target == 0) {
        return;
    }
    func_0206e114(target);
    switch (self->state) {
        case 0:
            self->timer = (func_020c2e14() & 0xFF) + 100;
            self->state++;
            break;
        case 1:
            if (self->timer-- > 0) {
                return;
            }
            switch ((u16) func_020c2e14() % 10) {
                case 0:
                    func_0206e0d0(target, 0xB0, 0xF0);
                    break;
                case 1:
                    func_0206e0d0(target, 0x87, 0x29);
                    break;
                case 2:
                    func_0206e0d0(target, 0x94, 0x52);
                    break;
                case 3:
                    func_0206e0d0(target, 0xA4, 0x83);
                    break;
                case 4:
                    func_0206e0d0(target, 0xAE, 0xA9);
                    break;
                case 5:
                    func_0206e0d0(target, 0xB9, 0xC1);
                    break;
                case 6:
                    func_0206e0d0(target, 0xA8, 0x30);
                    break;
                default:
                    func_0206e0d0(target, 0xB0, 0xF0);
                    break;
            }
            self->state = 0;
            break;
    }
}
