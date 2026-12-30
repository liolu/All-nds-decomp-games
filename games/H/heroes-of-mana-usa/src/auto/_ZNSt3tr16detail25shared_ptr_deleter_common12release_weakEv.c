#include "m2c.h"

void _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) - 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    if (arg0 == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 4)(arg0);
}
