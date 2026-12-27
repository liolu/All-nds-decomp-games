#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_ov008_021cea28();                   /* extern */
M2C_UNK func_ov008_021cea3c();          /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */
extern M2C_UNK data_ov008_021f9304;
extern M2C_UNK data_ov008_021f9354;
extern M2C_UNK data_ov008_021f93a0;

void func_ov008_021e1f74(void **arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r2;
    void *temp_r5;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r5                          = M2C_FIELD(arg1, void **, 4);
        temp_r0                          = M2C_FIELD(temp_r2, s32 *, 0x238) - 1;
        M2C_FIELD(temp_r2, s32 *, 0x238) = temp_r0;
        if (temp_r0 < 0) {
            func_0202e148(&data_ov008_021f93a0, &data_ov008_021f9354, &data_ov008_021f9304, 0xCD);
        }
        func_ov008_021cea3c(M2C_FIELD(temp_r5, s32 *, 4), 2);
        func_ov008_021cea28(M2C_FIELD(temp_r5, s32 *, 4));
        func_ov008_021cf614(M2C_FIELD(temp_r5, void **, 0x18));
        M2C_FIELD(temp_r5, void **, 0x18) = NULL;
        func_ov008_021cf614(M2C_FIELD(temp_r5, void **, 8));
        M2C_FIELD(temp_r5, void **, 8) = NULL;
    }
    func_ov008_021cf614(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_ov008_021cf614(arg1);
}
