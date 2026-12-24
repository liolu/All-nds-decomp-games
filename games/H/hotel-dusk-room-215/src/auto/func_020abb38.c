#include "m2c.h"

void func_02083c54();
s32 func_02083420();
void func_02004f30();
extern M2C_UNK data_020fbe34;
extern M2C_UNK data_020fbe50;
extern M2C_UNK data_020fe578;

void *func_020abb38(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbe34;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020fbe50;
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02004f30(arg0);
    return arg0;
}
