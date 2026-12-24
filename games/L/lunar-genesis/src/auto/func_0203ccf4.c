/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203ccdc();                            /* extern */
M2C_UNK func_02087ea0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02087f48(M2C_UNK, s32);                /* extern */
extern M2C_UNK data_020b51dc;

void func_0203ccf4(M2C_UNK arg0, M2C_UNK arg1) {
    func_02087f48(arg0, M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_02087ea0(arg1, M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_0203ccdc();
}
