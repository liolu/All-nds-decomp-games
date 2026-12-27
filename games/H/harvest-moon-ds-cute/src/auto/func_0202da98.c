#include "m2c.h"

M2C_UNK func_02013974(void *);                      /* extern */
M2C_UNK func_0201ed10(s32);                         /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_0213b86c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK func_02012550;

void *func_0202da98(void *arg0) {
    func_0213b86c(arg0 + 0x5450, 0xA, 0x1C, &func_02012550);
    M2C_FIELD(arg0, M2C_UNK **, 0x53C0) = &data_02169a58;
    func_0201ed10(arg0 + 0x53C0);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
