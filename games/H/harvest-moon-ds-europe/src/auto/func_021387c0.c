#include "m2c.h"

M2C_UNK func_02138390(s32, void *);                 /* extern */
M2C_UNK func_02138474(void *);                      /* extern */
M2C_UNK func_0213886c(void *);                      /* extern */
M2C_UNK func_02138924();                            /* extern */
M2C_UNK func_02138ad0();                            /* extern */
M2C_UNK func_02138b04();                            /* extern */
M2C_UNK func_02138f24(void *);                      /* extern */
M2C_UNK func_021399f8();                            /* extern */
extern void **data_022bf194;

void func_021387c0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_022bf194;
    func_02138ad0();
    func_02138f24(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02138390(temp_r0, temp_r4);
    }
    func_02138474(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0213886c(temp_r4 + 0x9C);
    func_02138b04();
    func_02138924();
    func_021399f8();
}
