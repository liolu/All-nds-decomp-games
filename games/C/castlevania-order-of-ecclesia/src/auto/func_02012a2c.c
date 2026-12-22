#include "m2c.h"

M2C_UNK func_020145c4();                /* extern */
s32 func_ov039_022b9b88();                 /* extern */
s32 func_ov039_022bbe40(); /* extern */
extern M2C_UNK data_020d806c;
extern M2C_UNK func_02012ac0;

void func_02012a2c(void) {
    func_020145c4(0x80, func_ov039_022b9b88(&func_02012ac0));
    func_020145c4(0x1D,
                  func_ov039_022bbe40(&func_02012ac0, M2C_FIELD(&data_020d806c, u16 *, 6), M2C_FIELD(&data_020d806c, u16 *, 2),
                                      M2C_FIELD(&data_020d806c, u16 *, 0), (s32) M2C_FIELD(&data_020d806c, u16 *, 4)));
}
