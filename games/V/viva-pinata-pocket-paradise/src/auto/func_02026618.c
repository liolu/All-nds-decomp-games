/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202210c();                      /* extern */
M2C_UNK func_02070dfc();                      /* extern */
M2C_UNK func_02075f84();          /* extern */
M2C_UNK func_02078b34();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020ae9cc;
extern M2C_UNK data_020ae9f0;

void *func_02026618(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020ae9cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ae9f0;
    if (M2C_FIELD(arg0, u8 *, 0x238) != 0) {
        func_02078b34(arg0 + 0x7C);
    }
    func_02075f84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 4), 0, 0, 0);
    func_02075f84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 6), 0, 0, 0);
    func_02070dfc(arg0 + 0x1AC);
    func_0202210c(arg0);
    func_02083040(arg0);
    return arg0;
}
