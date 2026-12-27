#include "m2c.h"

M2C_UNK func_02013974(void *);                      /* extern */
M2C_UNK func_0201ed10(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK data_0216caf8;
extern u8 data_021cfa21;

void *func_0201fa8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216caf8;
    if (M2C_FIELD(arg0, u8 *, 0x2580) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0xC) = (u8) data_021cfa21;
    }
    data_021cfa21                       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2504) = &data_02169a58;
    func_0201ed10(arg0 + 0x2504);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_02169a58;
    func_0201ed10(arg0 + 0x23B4);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
