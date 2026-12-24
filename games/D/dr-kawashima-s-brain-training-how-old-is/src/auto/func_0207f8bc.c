/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007bb8();          /* extern */
extern M2C_UNK (*data_020e2fb8)(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020e32e0;

void func_0207f8bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02007bb8(arg1, &data_020e32e0);
    if (data_020e2fb8 == NULL) {
        return;
    }
    data_020e2fb8(arg0, &data_020e32e0, arg2);
}
