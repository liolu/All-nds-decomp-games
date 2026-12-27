#include "m2c.h"

s8 func_ov008_021b6c90();                           /* extern */
extern M2C_UNK data_ov008_021fd2b0;

void func_ov008_021b6c74(void) {
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd2b0, void **, 0x10), s8 *, 0x17) = func_ov008_021b6c90();
}
