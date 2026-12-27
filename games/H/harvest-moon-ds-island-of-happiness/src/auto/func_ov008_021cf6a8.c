#include "m2c.h"

M2C_UNK func_ov008_021ceb54(); /* extern */
s32 func_ov008_021cf034();                          /* extern */
extern M2C_UNK data_ov008_021fddb8;
extern M2C_UNK data_ov008_021fddc0;
extern M2C_UNK data_ov008_021fddc8;

void func_ov008_021cf6a8(void) {
    func_ov008_021ceb54(M2C_FIELD(&data_ov008_021fddb8, s32 *, 4), &data_ov008_021fddc8,
                        M2C_FIELD(&data_ov008_021fddb8, s32 *, 0x50), 0, &data_ov008_021fddc0, 8);
    M2C_FIELD(&data_ov008_021fddb8, s32 *, 0x54) = func_ov008_021cf034();
}
