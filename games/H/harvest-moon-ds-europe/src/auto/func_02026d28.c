#include "m2c.h"

M2C_UNK func_02018808(void *);                      /* extern */
M2C_UNK func_02025d3c(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK data_02179880;
extern u8 data_021c0e95;

void *func_02026d28(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179880;
    if (M2C_FIELD(arg0, u8 *, 0x2580) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0xC) = (u8) data_021c0e95;
    }
    data_021c0e95                       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2504) = &data_021749b8;
    func_02025d3c(arg0 + 0x2504);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23B4);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
