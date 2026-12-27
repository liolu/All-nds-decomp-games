#include "m2c.h"

M2C_UNK func_0201a9b0();                   /* extern */
M2C_UNK func_ov008_021b4c10();                      /* extern */
extern M2C_UNK data_ov008_021fd270;
extern M2C_UNK data_ov008_021fd274;

void func_ov008_021b63e8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) != 0x12) {
        return;
    }
    M2C_FIELD(&data_ov008_021fd270, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        func_ov008_021b4c10();
    }
    func_0201a9b0(&data_ov008_021fd274);
}
