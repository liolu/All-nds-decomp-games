/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_02113bb4;
extern s32 data_022699c8;
extern void *data_022699cc;

void func_02069b20(s32 arg0, M2C_UNK arg1) {
    M2C_UNK (*temp_ip)(s32, void *, M2C_UNK, s32);

    temp_ip = M2C_FIELD(data_022699cc, M2C_UNK(**)(s32, void *, M2C_UNK, s32), 0x40);
    if (temp_ip == NULL) {
        return;
    }
    temp_ip(data_022699c8, data_022699cc, arg1, data_02113bb4);
}
