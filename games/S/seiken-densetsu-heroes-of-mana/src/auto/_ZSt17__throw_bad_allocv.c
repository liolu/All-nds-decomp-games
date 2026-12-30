#include "m2c.h"

s32 __throw(s32 *, s32 **, s32 *);
extern u8 sNewHandlerFlags;
extern M2C_UNK data_020382a0;
extern M2C_UNK data_020382ac;
extern s32 _ZNSt9bad_allocD1Ev;

void _ZSt17__throw_bad_allocv(void) {
    s32 *exception;

    if (sNewHandlerFlags == 0) {
        return;
    }
    exception = &data_020382a0;
    __throw(&data_020382ac, &exception, &_ZNSt9bad_allocD1Ev);
}
