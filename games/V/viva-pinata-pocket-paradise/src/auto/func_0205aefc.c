/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();           /* extern */
M2C_UNK func_02004184();              /* extern */
M2C_UNK func_0201b4a0();                 /* extern */
extern M2C_UNK data_020b53f4;
extern M2C_UNK data_020b5418;
extern M2C_UNK data_020c43b8;
extern M2C_UNK data_020c43bc;

void *func_0205aefc(void *arg0) {
    func_0201b4a0(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b53f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b5418;
    if (M2C_FIELD(&data_020c43b8, void **, 8) != arg0) {
        if (M2C_FIELD(&data_020c43b8, void **, 8) != NULL) {
            func_02004184(M2C_FIELD(&data_020c43b8, void **, 8) + 4, &data_020c43bc);
        }
        M2C_FIELD(&data_020c43b8, void **, 8) = arg0;
        if (arg0 != NULL) {
            func_02004174(arg0 + 4, &data_020c43bc);
        }
    }
    return arg0;
}
