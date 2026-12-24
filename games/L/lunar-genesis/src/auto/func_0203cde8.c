/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203ccdc();                            /* extern */
M2C_UNK func_02087f84(M2C_UNK, s32);                /* extern */
M2C_UNK func_02088544(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020b51dc;
extern M2C_UNK data_020b5268;

void func_0203cde8(M2C_UNK arg0) {
    func_02087f84(arg0, M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_0203ccdc();
    func_02088544(&data_020b5268, arg0);
}
