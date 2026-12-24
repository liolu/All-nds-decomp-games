#include "m2c.h"

M2C_UNK func_020956cc();                         /* extern */
extern void *data_020ef5d4;
extern M2C_UNK data_0210f388;

void func_02077198(void) {
    func_020956cc(M2C_FIELD(data_020ef5d4, s16 *, 0x26));
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
