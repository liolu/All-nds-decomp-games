/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02093220();                      /* extern */
extern M2C_UNK data_021e0edc;

void *func_020968a4(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x8C), arg0 + 0x8C);
    func_02093220(arg0);
    M2C_FIELD(arg0, void **, 0)           = (void *) M2C_FIELD(&data_021e0edc, void **, 0);
    M2C_FIELD(&data_021e0edc, void **, 0) = arg0;
    M2C_FIELD(&data_021e0edc, u16 *, 4) += 1;
    return arg0;
}
