/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02006f24();                   /* extern */
void *func_0200715c();                  /* extern */
void *func_0200bbe8();                              /* extern */
void *func_02038e40();                              /* extern */
void *func_0204f0b0();                              /* extern */
extern M2C_UNK data_020c61b4;
extern M2C_UNK data_02113200;
extern M2C_UNK data_021146f8;

void *func_02009428(s32 arg0, u32 arg1) {
    void *var_r4;

    var_r4 = NULL;
    func_02006f24(&data_021146f8);
    switch (arg1) {
        default:
            break;
        case 0:
            var_r4 = func_0200715c(0x574, 0);
            if (var_r4 != NULL) {
                var_r4 = func_0200bbe8();
            }
            if (var_r4 != NULL) {
                var_r4 += 0x12C;
            }
            break;
        case 2:
            var_r4 = func_0200715c(0x2DE0, 0);
            if (var_r4 != NULL) {
                var_r4 = func_0204f0b0();
            }
            break;
        case 1:
            var_r4 = func_0200715c(0x3BC, 0);
            if (var_r4 != NULL) {
                var_r4 = func_02038e40();
            }
            break;
        case 3:
            var_r4 = func_0200715c(0x10, 0);
            if (var_r4 != NULL) {
                M2C_FIELD(var_r4, M2C_UNK **, 0) = &data_020c61b4;
                M2C_FIELD(var_r4, M2C_UNK **, 0) = &data_02113200;
                M2C_FIELD(var_r4, s32 *, 8)      = 0;
            }
            break;
    }
    return var_r4;
}
