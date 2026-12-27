#include "m2c.h"

M2C_UNK func_021429d8(s32, void *);                 /* extern */
M2C_UNK func_02142abc(void *);                      /* extern */
M2C_UNK func_02142eb4(void *);                      /* extern */
M2C_UNK func_02142f6c();                            /* extern */
M2C_UNK func_02143118();                            /* extern */
M2C_UNK func_0214314c();                            /* extern */
M2C_UNK func_0214356c(void *);                      /* extern */
M2C_UNK func_02143fc8();                            /* extern */
extern void **data_022c9d94;

void func_02142e08(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_022c9d94;
    func_02143118();
    func_0214356c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_021429d8(temp_r0, temp_r4);
    }
    func_02142abc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02142eb4(temp_r4 + 0x9C);
    func_0214314c();
    func_02142f6c();
    func_02143fc8();
}
