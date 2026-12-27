#include "m2c.h"

M2C_UNK func_02005848(void *);                      /* extern */
M2C_UNK func_0200584c(void *);                      /* extern */
M2C_UNK func_02013974(void *);                      /* extern */
M2C_UNK func_0201ed10(s32);                         /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_0213b86c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK func_02012550;

void *func_0203669c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5EA4) = &data_02169a58;
    func_0201ed10(arg0 + 0x5EA4);
    func_02005848(arg0 + 0x5764);
    func_0200584c(arg0 + 0x5758);
    func_0213b86c(arg0 + 0x2464, 0x15, 0x1C, &func_02012550);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
