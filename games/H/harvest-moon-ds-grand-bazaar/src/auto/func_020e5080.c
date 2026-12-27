#include "m2c.h"

M2C_UNK func_020b547c();                      /* extern */
s32 func_020b5c38();                       /* extern */
s32 func_020b5c70();                       /* extern */
extern void *data_0227e324;
extern M2C_UNK func_020e5178;

s32 func_020e5080(void) {
    M2C_FIELD(data_0227e324, s8 *, 0x1E5C) = 1;
    func_020b547c(data_0227e324 + 0x168C);
    if (M2C_FIELD(data_0227e324, u16 *, 0x168C) != 2) {
        if (func_020b5c38(&func_020e5178) != 2) {
            return 0;
        }
        do {
            func_020b547c(data_0227e324 + 0x168C);
        } while (M2C_FIELD(data_0227e324, u16 *, 0x168C) != 2);
        goto block_5;
    }
block_5:
    if (func_020b5c70(&func_020e5178) != 2) {
        return 0;
    }
    return 1;
}
