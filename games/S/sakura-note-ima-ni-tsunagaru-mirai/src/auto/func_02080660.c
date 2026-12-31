#include "m2c.h"

void func_02080660(void *arg0) {

    if ((s32) M2C_FIELD(arg0, s32 *, 0x68) >= 3) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x44)(arg0, 0);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x44)(arg0, 1);
}
