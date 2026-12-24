/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f9d0();           /* extern */
M2C_UNK func_02131924();           /* extern */
M2C_UNK func_0213195c();                      /* extern */
extern M2C_UNK data_021f77f8;

void func_02131a9c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0212f9d0(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0212f9d0(&data_021f77f8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02131924(temp_r4, arg0);
    }
    func_0213195c(arg0);
}
