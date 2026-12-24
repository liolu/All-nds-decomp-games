/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN5Sound6Player19SetPlayableSeqCountEii(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0203cc20(s32);                         /* extern */
M2C_UNK func_0203ccdc();                            /* extern */
M2C_UNK func_0203cef8(s32);                         /* extern */
M2C_UNK func_02087f84(s32, s32);                    /* extern */
M2C_UNK func_02088544(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020b51dc;
extern M2C_UNK data_020b5268;

void func_0203ce1c(s32 arg0) {
    if ((arg0 >= 0x27) && (arg0 <= 0x2C)) {
        _ZN5Sound6Player19SetPlayableSeqCountEii(0, 2);
    } else {
        _ZN5Sound6Player19SetPlayableSeqCountEii(0, 1);
    }
    func_02087f84(arg0, M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_0203ccdc();
    func_02088544(&data_020b5268, arg0);
    if ((arg0 >= 0x28) && (arg0 <= 0x2C)) {
        return;
    }
    func_0203cef8(arg0);
    func_0203cc20(arg0);
}
