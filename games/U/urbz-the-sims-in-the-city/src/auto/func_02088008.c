/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e3d8();    /* extern */
M2C_UNK func_02087390();                            /* extern */
extern void *data_021420d0;

void func_02088008(void) {
    M2C_FIELD(data_021420d0, s32 *, 0x18) = 0;
    M2C_FIELD(data_021420d0, s32 *, 0x1C) = 0;
    func_0204e3d8(data_021420d0 + 0x20, 0, 0x14);
    M2C_FIELD(data_021420d0, s32 *, 0x34) = 0;
    M2C_FIELD(data_021420d0, s32 *, 0x14) = 1;
    M2C_FIELD(data_021420d0, s8 *, 0x58)  = 0;
    M2C_FIELD(data_021420d0, s8 *, 0x59)  = 0;
    M2C_FIELD(data_021420d0, s32 *, 0x44) = 0;
    M2C_FIELD(data_021420d0, s32 *, 0x54) = 0;
    M2C_FIELD(data_021420d0, s32 *, 0x50) = -1;
    func_02087390();
}
