#include "m2c.h"

M2C_UNK func_0212d974(M2C_UNK, void *, M2C_UNK);    /* extern */
extern M2C_UNK data_0216c5f0;
extern M2C_UNK data_0216c83c;

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

void *func_0201d868(void *arg0, s32 arg1, void *arg2, void *arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c5f0;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, void **, 8)    = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c83c;
    *(M2C_S8 *) ((s8 *) arg0 + 12) = *(M2C_S8 *) ((s8 *) arg3 + 0);

    func_0212d974(0, arg0 + 0x14, 0x1680);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) = -1;
    return arg0;
}
