/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203ccf4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02085d80();                            /* extern */
M2C_UNK func_020866a4(M2C_UNK *);                   /* extern */
M2C_UNK func_020876f4(M2C_UNK *, M2C_UNK *, s32, M2C_UNK); /* extern */
M2C_UNK func_02087824(s32);                         /* extern */
M2C_UNK func_02087854(s32);                         /* extern */
s32 func_02087ad8(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02088598(s32);                         /* extern */
M2C_UNK func_02088dd4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020a4154;
extern M2C_UNK data_020b51dc;
extern M2C_UNK data_020b5268;
extern M2C_UNK data_020b526c;
extern M2C_UNK data_020b5270;
extern M2C_UNK data_020b5280;
extern M2C_UNK data_020b6280;

void func_0203cf84(void) {
    s32 temp_r0;

    func_02085d80();
    temp_r0                                = func_02087ad8(&data_020b6280, 0x80000);
    M2C_FIELD(&data_020b51dc, s32 *, 0x88) = temp_r0;
    func_020876f4(&data_020b51dc, &data_020a4154, temp_r0, 0);
    func_02088598(M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_0203ccf4(0, 0);
    func_020866a4(&data_020b5268);
    func_020866a4(&data_020b526c);
    func_020866a4(&data_020b5270);
    func_02087854(M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_02087824(M2C_FIELD(&data_020b51dc, s32 *, 0x88));
    func_02088dd4(&data_020b5280, 0x1000, 0);
}
