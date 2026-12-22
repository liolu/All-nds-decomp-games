#include "m2c.h"

M2C_UNK func_0203bf30();                      /* extern */
M2C_UNK func_02045e40();                         /* extern */
M2C_UNK func_02080068();                      /* extern */
extern M2C_UNK data_020de9ac;

void *func_020a9330(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_020de9ac;
    func_02045e40(arg0 + 0x48);
    func_0203bf30(arg0 + 0x1C);
    func_02080068(arg0 + 8);
    return arg0;
}
