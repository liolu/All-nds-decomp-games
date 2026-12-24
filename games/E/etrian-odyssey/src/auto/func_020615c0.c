#include "m2c.h"

M2C_UNK func_0201c088(void *);                      /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
M2C_UNK func_0208cc0c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208cd3c(void *, M2C_UNK);             /* extern */
extern void *data_020f0f0c;

s32 func_020615c0(void) {
    if (data_020f0f0c != NULL) {
        if (M2C_FIELD(data_020f0f0c, u8 *, 0x1D2F) != 0) {
            func_0208cd3c(data_020f0f0c + 0x1704, 0);
            func_0208cc0c(data_020f0f0c + 0x1704, 2);
        }
        func_0201c088(data_020f0f0c);
        M2C_FIELD(data_020f0f0c, s8 *, 0x1D2E) = 1;
        func_02059958(data_020f0f0c);
        data_020f0f0c = NULL;
        return 1;
    }
    return 0;
}
