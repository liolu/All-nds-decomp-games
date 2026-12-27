#include "m2c.h"
s32 func_02013a74(void *, void *);
void func_0202f44c(void *, s32);
struct Ev {
    s32 unk_00;
    s32 unk_04;
};
s32 func_0202f3b0(void *self, struct Ev *ev) {
    switch (ev->unk_04) {
        case 14:
        case 15:
        case 16:
        case 18:
        case 20:
        case 21:
        case 22:
            func_0202f44c(self, ev->unk_04);
            return 0;
    }
    return func_02013a74(self, ev);
}
