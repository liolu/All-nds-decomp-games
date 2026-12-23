/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206c6e4();                 /* extern */
extern M2C_UNK func_0206e8bc;
extern M2C_UNK func_0206e8d0;

void func_0206ea30(void *arg0) {
    func_0206c6e4(arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x3C)    = arg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), M2C_UNK **, 0x30) = &func_0206e8bc;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), M2C_UNK **, 0x34) = &func_0206e8d0;
}
