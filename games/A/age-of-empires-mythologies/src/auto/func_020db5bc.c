/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();              /* extern */
extern M2C_UNK data_0214dc88;

void *func_020db5bc(void *arg0, void **arg1) {
    func_020db420(arg0, *arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214dc88;
    M2C_FIELD(arg0, void ***, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(*arg1, s32 *, 4);
    return arg0;
}
