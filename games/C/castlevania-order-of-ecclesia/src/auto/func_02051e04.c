#include "m2c.h"

M2C_UNK func_02051ae4();       /* extern */
extern M2C_UNK data_02100658;

void func_02051e04(void) {
    func_02051ae4(0, 0,
                  M2C_FIELD(&data_02100658, u16 *, 0x38) |
                      (M2C_FIELD(&data_02100658, u16 *, 0x36) |
                       (M2C_FIELD(&data_02100658, u16 *, 0x34) |
                        (M2C_FIELD(&data_02100658, u16 *, 0x3A) | 0xB0 | M2C_FIELD(&data_02100658, u16 *, 0x3E)))));
}
