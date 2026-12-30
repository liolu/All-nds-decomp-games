#include "m2c.h"

s32 __throw(s32 *, s32 **, s32 *);
extern u8 sNewHandlerFlags;
extern M2C_UNK data_02036484;
extern M2C_UNK data_020364c0;
extern s32 _ZNSt9bad_allocD1Ev;

void _ZSt17__throw_bad_allocv(void) {
    s32 *exception;

    if (sNewHandlerFlags == 0) {
        return;
    }
    exception = &data_02036484;
    __throw(&data_020364c0, &exception, &_ZNSt9bad_allocD1Ev);
}
