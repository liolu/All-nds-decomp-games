#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_0207e918();                            /* extern */
M2C_UNK func_0207ea84();                      /* extern */
extern M2C_UNK data_020fd49c;
extern M2C_UNK data_020fd4c4;

void *func_0207f150(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd4c4;
    func_0207e918();
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020fd49c;
    func_0207ea84(arg0 + 8);
    func_0207d4cc(arg0);
    return arg0;
}
