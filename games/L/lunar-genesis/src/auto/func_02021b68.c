/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020210ec(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020ad0e8;
extern M2C_UNK data_020ad0f6;

void func_02021b68(s16 arg0, s16 arg1) {
    func_020210ec(&data_020ad0f6, 0x14, 0);
    M2C_FIELD(&data_020ad0e8, s16 *, 0x12) = arg0;
    M2C_FIELD(&data_020ad0e8, s16 *, 0x1C) = arg1;
}
