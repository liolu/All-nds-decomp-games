#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_02064a5c();   /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;

void func_02064d18(M2C_UNK arg0) {
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 1);
    func_02064a5c(arg0, 0, 0);
    func_02005f48(&data_020fd994, 0);
}
