#include "m2c.h"

M2C_UNK func_02005388(void *);                      /* extern */
M2C_UNK func_0200538c(void *);                      /* extern */
M2C_UNK func_02018808(void *);                      /* extern */
M2C_UNK func_02025d3c(s32);                         /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_021474c4(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02018f54;

void *func_02045404(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5EA4) = &data_021749b8;
    func_02025d3c(arg0 + 0x5EA4);
    func_02005388(arg0 + 0x5764);
    func_0200538c(arg0 + 0x5758);
    func_021474c4(arg0 + 0x2464, 0x15, 0x1C, &func_02018f54);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
