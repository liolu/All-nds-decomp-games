#include "m2c.h"

M2C_UNK __throw(M2C_UNK *, M2C_UNK **, M2C_UNK *);
extern u8 data_02036450;
extern M2C_UNK data_02036484;
extern M2C_UNK data_020364c0;
extern M2C_UNK _ZNSt9bad_allocD1Ev;

void _ZSt17__throw_bad_allocv(void) {
    M2C_UNK *sp0;

    if (data_02036450 == 0) {
        return;
    }
    sp0 = &data_02036484;
    __throw(&data_020364c0, &sp0, &_ZNSt9bad_allocD1Ev);
}
