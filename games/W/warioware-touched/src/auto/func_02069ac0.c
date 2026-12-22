/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_02113bb4;
extern s32 data_022699c8;
extern void *data_022699cc;

void func_02069ac0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK (*temp_lr)(s32, void *, M2C_UNK, M2C_UNK, s32);

    temp_lr = M2C_FIELD(data_022699cc, M2C_UNK(**)(s32, void *, M2C_UNK, M2C_UNK, s32), 0x44);
    if (temp_lr == NULL) {
        return;
    }
    temp_lr(data_022699c8, data_022699cc, arg1, arg2, data_02113bb4);
}
