#include "m2c.h"
s32 func_02018908(void *, void *);
void func_0203a268(void *, s32);
struct Ev {
    s32 unk_00;
    s32 unk_04;
};
s32 func_0203a09c(void *self, struct Ev *ev) {
    switch (ev->unk_04) {
        case 14:
        case 15:
        case 16:
        case 18:
        case 20:
        case 21:
        case 22:
            func_0203a268(self, ev->unk_04);
            return 0;
    }
    return func_02018908(self, ev);
}
