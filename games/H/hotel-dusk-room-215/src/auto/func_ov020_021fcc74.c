#include "m2c.h"

M2C_UNK func_01ff987c();                      /* extern */
M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_0209b230();                         /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov020_021fcbd8;

void *func_ov020_021fcc74(void *arg0) {
    func_0209b230(arg0 + 0x16A0);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x1690), 0x10, 8, &func_ov020_021fcbd8);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_01ff987c(arg0 + 0x1580);
    func_01ff987c(arg0 + 0x1470);
    func_02088ef4(arg0 + 0x1308);
    func_0208b0f0(arg0 + 0x12E8);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
