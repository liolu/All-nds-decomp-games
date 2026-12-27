#include "m2c.h"

M2C_UNK func_ov008_021cea28();                   /* extern */
M2C_UNK func_ov008_021cea3c();          /* extern */
M2C_UNK func_ov008_021cf614();                      /* extern */
M2C_UNK func_ov008_021e7db0();                      /* extern */
extern M2C_UNK data_ov008_021f9be8;
extern M2C_UNK data_ov008_021fdfa0;

void func_ov008_021e7478(void) {
    if (M2C_FIELD(&data_ov008_021f9be8, s32 *, 8) != -1) {
        func_ov008_021cea3c(M2C_FIELD(&data_ov008_021f9be8, s32 *, 8), 2);
        func_ov008_021cea28(M2C_FIELD(&data_ov008_021f9be8, s32 *, 8));
    }
    M2C_FIELD(&data_ov008_021f9be8, s32 *, 8) = -1;
    func_ov008_021e7db0();
    if (M2C_FIELD(&data_ov008_021fdfa0, s32 *, 0x28) == 0) {
        return;
    }
    func_ov008_021cf614();
    M2C_FIELD(&data_ov008_021fdfa0, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov008_021fdfa0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov008_021fdfa0, s32 *, 0xC)  = 0;
}
