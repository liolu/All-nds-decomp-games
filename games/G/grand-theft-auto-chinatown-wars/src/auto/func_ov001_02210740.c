/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213d188();                      /* extern */
s32 func_0213d63c();                       /* extern */
s32 func_0213d660();                       /* extern */
extern void *data_ov001_0221d920;
extern M2C_UNK func_ov001_022107e4;

s32 func_ov001_02210740(void) {
    M2C_FIELD(data_ov001_0221d920, s8 *, 0x1E5C) = 1;
    func_0213d188(data_ov001_0221d920 + 0x168C);
    if (M2C_FIELD(data_ov001_0221d920, u16 *, 0x168C) != 2) {
        if (func_0213d63c(&func_ov001_022107e4) != 2) {
            return 0;
        }
        do {
            func_0213d188(data_ov001_0221d920 + 0x168C);
        } while (M2C_FIELD(data_ov001_0221d920, u16 *, 0x168C) != 2);
        goto block_5;
    }
block_5:
    if (func_0213d660(&func_ov001_022107e4) != 2) {
        return 0;
    }
    return 1;
}
