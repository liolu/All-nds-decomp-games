/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2e8();                 /* extern */
M2C_UNK func_02046990();            /* extern */
extern M2C_UNK data_020a43c8;

void *func_0206c568(void *arg0, s32 arg1, s32 arg2) {
    func_0201f2e8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a43c8;
    M2C_FIELD(arg0, s32 *, 0x664)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x668)  = 0;
    M2C_FIELD(arg0, s32 *, 0x66C)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x670)  = 0;
    M2C_FIELD(arg0, s32 *, 0x674)  = 0;
    func_02046990(arg0 + 0x624, 0, 0x40);
    return arg0;
}
