#include "m2c.h"

M2C_UNK func_02028e90();  /* extern */
s16 func_0202e328();              /* extern */
extern M2C_UNK data_020c554c;
extern M2C_UNK data_020c9854;

void func_0206e9c4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x86) = func_0202e328(&data_020c9854, 0);
    M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
    func_02028e90(arg0, &data_020c554c, arg1);
}
