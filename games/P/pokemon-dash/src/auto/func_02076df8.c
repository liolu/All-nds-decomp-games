/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02076edc(void *);                      /* extern */
M2C_UNK func_02076f9c(void *);                      /* extern */
M2C_UNK func_02077038(void *);                      /* extern */
M2C_UNK func_02077050(void *);                      /* extern */
M2C_UNK func_02077068(void *, M2C_UNK);             /* extern */
void *func_02082044(M2C_UNK);                       /* extern */
extern void *data_020d6540;

void func_02076df8(void) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02082044(0x80);
    if (temp_r0 != NULL) {
        func_02077068(temp_r0, 0);
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 1;
        func_02077050(temp_r0 + 0x2C);
        func_02077038(temp_r0 + 0x38);
        func_02076f9c(temp_r0 + 0x44);
        func_02076edc(temp_r0 + 0x5C);
        var_r2                          = 0;
        M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
        do {
            temp_r0_2                      = temp_r0 + (var_r2 * 4);
            M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
            var_r2 += 1;
        } while (var_r2 < 4);
    }
    data_020d6540 = temp_r0;
}
