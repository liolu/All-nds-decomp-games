/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001900();                      /* extern */
M2C_UNK func_02007b24();                      /* extern */
M2C_UNK func_020543c8();           /* extern */
M2C_UNK func_0205bbf0();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fd510;
extern M2C_UNK data_021099e4;

void *func_02016ca4(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd510;
    func_020543c8(&data_021099e4, arg0);
    var_r1 = M2C_FIELD(arg0, void ***, 0x58);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x58;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x5C);
    }
    func_0205bbf0(arg0 + 0x30);
    func_02007b24(arg0 + 0x14);
    func_02001900(arg0);
    func_0205da90(arg0);
    return arg0;
}
