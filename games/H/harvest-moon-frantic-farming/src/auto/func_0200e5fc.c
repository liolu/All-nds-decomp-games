#include "m2c.h"

M2C_UNK func_0200d738();              /* extern */
M2C_UNK func_020175ec();                /* extern */
s32 func_02019e10();                                /* extern */
s32 func_0201b880();                                /* extern */
extern M2C_UNK data_020e2598;
extern M2C_UNK data_020e25a8;
extern M2C_UNK data_020e25bc;
extern M2C_UNK data_020e25c4;
extern M2C_UNK data_020e25d4;
extern M2C_UNK data_020e25e4;
extern M2C_UNK data_020efb58;

s32 func_0200e5fc(void *arg0) {
    s32 var_r0;
    s32 var_r4;

    func_0200d738(&data_020e2598, M2C_FIELD(&data_020efb58, u16 *, 6));
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        if (func_02019e10() == 3) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_0200d738(&data_020e25a8, M2C_FIELD(&data_020efb58, u16 *, 6));
            return 0;
        }
        func_0200d738(&data_020e25bc);
        if (func_02019e10() == 0xA) {
            func_0200d738(&data_020e25c4);
            return 1;
        }
        if (func_0201b880() != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            func_0200d738(&data_020e25d4);
            func_020175ec(M2C_FIELD(arg0, s32 *, 0xE80), 8);
            func_020175ec(M2C_FIELD(arg0, s32 *, 0xE84), 8);
            M2C_FIELD(arg0, s32 *, 0xE80) = 0;
            M2C_FIELD(arg0, s32 *, 0xE84) = 0;
            M2C_FIELD(arg0, u8 *, 4)      = 0U;
        }
        return var_r4;
    }
    func_0200d738(&data_020e25e4);
    return 1;
}
