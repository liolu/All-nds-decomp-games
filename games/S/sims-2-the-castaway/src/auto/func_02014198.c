#include "m2c.h"

M2C_UNK func_02089754(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a5d04(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b8034;
extern M2C_UNK data_020b8048;

void *func_02014198(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8048;
    func_02089754(&data_020b8034, M2C_FIELD(arg0, s32 *, 0xB8));
    func_020a9d44(arg0 + 0x38);
    func_020a5d04(arg0);
    func_020997f8(arg0);
    return arg0;
}
