#include "m2c.h"

M2C_UNK func_02006564(); /* extern */
s16 func_020997d0();                                /* extern */
extern void *data_020eeaf0;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111558;

void func_020708e0(void) {
    func_02006564(0, &data_02111558, 0x200);
    M2C_FIELD(data_020eeaf0, s16 *, 0) = func_020997d0();
    M2C_FIELD(data_020eeaf0, u8 *, 4)  = 0U;
    M2C_FIELD(data_020eeaf0, u8 *, 3)  = (u8) M2C_FIELD(data_020eeaf0, u8 *, 4);
    M2C_FIELD(data_020eeaf0, u8 *, 2)  = (u8) M2C_FIELD(data_020eeaf0, u8 *, 3);
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
