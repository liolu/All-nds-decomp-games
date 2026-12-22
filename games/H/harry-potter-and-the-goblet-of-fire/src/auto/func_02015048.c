/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200d920();           /* extern */
M2C_UNK func_020151b4();                      /* extern */
M2C_UNK func_020151fc();           /* extern */
extern M2C_UNK data_020ef210;

void func_02015048(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0200d920(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0200d920(&data_020ef210, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_020151fc(temp_r4, arg0);
    }
    func_020151b4(arg0);
}
