#include "m2c.h"

M2C_UNK func_020052d0(void *);                      /* extern */
M2C_UNK func_020052d4(void *);                      /* extern */
M2C_UNK func_02017c14(void *);                      /* extern */
M2C_UNK func_02025070(s32);                         /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
M2C_UNK func_02151d64(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02018360;

void *func_020443b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5EA4) = &data_0217f3e8;
    func_02025070(arg0 + 0x5EA4);
    func_020052d0(arg0 + 0x5764);
    func_020052d4(arg0 + 0x5758);
    func_02151d64(arg0 + 0x2464, 0x15, 0x1C, &func_02018360);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
