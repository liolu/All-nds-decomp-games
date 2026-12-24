#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_0207ec60();                      /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_02099588();                      /* extern */
extern M2C_UNK data_ov014_021fe6f0;
extern M2C_UNK data_ov014_021fe720;

void *func_ov014_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov014_021fe6f0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov014_021fe720;
    func_0207ec60(arg0 + 0x2C0);
    func_02088dac(arg0 + 0x18378);
    func_02099588(arg0 + 0x184D4);
    func_02099588(arg0 + 0x184DC);
    return arg0;
}
