#include "m2c.h"

M2C_UNK func_0204666c(void *);                      /* extern */
M2C_UNK func_020468c0();                            /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_020a9d44(s32);                         /* extern */
extern M2C_UNK data_020b9874;
extern M2C_UNK func_02050758;

void *func_02045e94(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9874;
    func_020468c0();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r4 != 0) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_02085a0c(arg0 + 0xFC, 3, 0x84, &func_02050758);
    func_0204666c(arg0);
    return arg0;
}
