#include "m2c.h"

M2C_UNK func_020baa64();                            /* extern */
M2C_UNK func_020babfc();            /* extern */
M2C_UNK func_020ce630();            /* extern */
M2C_UNK func_020cfd28();                            /* extern */
extern void **data_027e0058;

void func_020bb03c(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;

    func_020baa64();
    temp_r1                                                   = *data_027e0058;
    M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x52D0), s8 *, 1)   = (s8) M2C_FIELD(temp_r1, s16 *, 0x52DC);
    temp_r1_2                                                 = *data_027e0058;
    M2C_FIELD(M2C_FIELD(temp_r1_2, void **, 0x52D0), s8 *, 2) = (s8) M2C_FIELD(temp_r1_2, s16 *, 0x52DE);
    temp_r0                                                   = *data_027e0058;
    func_020babfc(M2C_FIELD(temp_r0, s16 *, 0x52E0), M2C_FIELD(temp_r0, s16 *, 0x52E2), temp_r0 + 0x5388);
    temp_r0_2 = *data_027e0058;
    func_020ce630(M2C_FIELD(temp_r0_2, s16 *, 0x52E0), M2C_FIELD(temp_r0_2, s16 *, 0x52E2), temp_r0_2 + 0x5388);
    func_020cfd28();
}
