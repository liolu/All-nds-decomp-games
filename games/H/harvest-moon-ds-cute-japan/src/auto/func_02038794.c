#include "m2c.h"
s32 func_020167b8(void *, void *);
void func_02038618(void *, s32);
struct Ev {
    s32 unk_00;
    s32 unk_04;
};
s32 func_02038794(void *self, struct Ev *ev) {
    switch (ev->unk_04) {
        case 14:
        case 15:
        case 16:
        case 18:
        case 20:
        case 21:
        case 22:
            func_02038618(self, ev->unk_04);
            return 0;
    }
    return func_020167b8(self, ev);
}
