/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d0dc();              /* extern */
M2C_UNK func_02044a90();                      /* extern */
extern M2C_UNK data_0215bb7c;
extern M2C_UNK data_027e01ac;

void *func_02048548(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215bb7c;
    func_0200d0dc(M2C_FIELD(arg0, s32 *, 0x9C), &data_027e01ac);
    func_02044a90(arg0);
    return arg0;
}
