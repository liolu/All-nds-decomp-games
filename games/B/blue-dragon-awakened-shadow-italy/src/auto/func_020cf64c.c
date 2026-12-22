#include "m2c.h"

M2C_UNK func_02077f50();                      /* extern */
M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_0207e1d0();                      /* extern */
M2C_UNK func_ov000_021c0980();        /* extern */
extern M2C_UNK data_020fd2bc;
extern M2C_UNK data_021012a4;
extern M2C_UNK data_ov000_021f4d04;

void *func_020cf64c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021012a4;
    func_ov000_021c0980(&data_ov000_021f4d04, M2C_FIELD(arg0, s32 *, 0x28));
    func_02077f50(arg0 + 0x88);
    func_02077f50(arg0 + 0x68);
    func_02077f50(arg0 + 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd2bc;
    func_0207e1d0(arg0);
    func_0207d4cc(arg0);
    return arg0;
}
