/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020126f8();                            /* extern */
M2C_UNK func_020572f4();                      /* extern */
M2C_UNK func_0206c44c();                      /* extern */
extern M2C_UNK data_02080058;
extern M2C_UNK data_0208009c;

void *func_0201210c(void *arg0) {
    func_020126f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080058;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0208009c;
    func_0206c44c(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_020572f4(arg0 + 0xF0);
    return arg0;
}
