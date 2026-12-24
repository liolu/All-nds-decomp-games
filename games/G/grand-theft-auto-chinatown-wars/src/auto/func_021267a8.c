/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02125434();                                /* extern */
s32 func_02126880();                                /* extern */
M2C_UNK func_02127368();                         /* extern */
M2C_UNK func_02127374();                            /* extern */
M2C_UNK func_021357f0();                         /* extern */
extern void *data_02170a10;
extern s32 data_021f37d0;
extern M2C_UNK data_021f37dc;
extern s32 data_021f3a1c;

s32 func_021267a8(void) {
    s32 temp_r0;

    if (data_021f37d0 == 0) {
        data_021f37d0 = data_021f3a1c;
    }
    if (func_02126880() == -0x1A) {
        do {
            func_021357f0(0x64);
        } while (func_02126880() == -0x1A);
    }
    temp_r0 = func_02125434();
    if (temp_r0 >= 0) {
        func_02127374();
        func_02127368(0);
        if (M2C_FIELD(data_02170a10, s32 *, 0x28) == 0) {
            M2C_FIELD(data_02170a10, M2C_UNK (**)(s32), 0x1C)(M2C_FIELD(&data_021f37dc, s32 *, 0x1C));
        }
        data_02170a10 = NULL;
    }
    return temp_r0;
}
