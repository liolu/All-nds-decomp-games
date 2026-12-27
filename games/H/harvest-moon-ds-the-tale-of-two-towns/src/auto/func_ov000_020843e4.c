/* compiler: dsi/1.2 */
#include "m2c.h"

u16 func_020152c0();                                /* extern */
M2C_UNK func_02025e3c();        /* extern */
M2C_UNK func_ov000_0208393c();                   /* extern */
extern void *data_ov000_0208ed48;

void func_ov000_020843e4(void) {
    func_ov000_0208393c(M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAC8));
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov000_0208ed48, u16 *, 0x648) = func_020152c0();
    func_02025e3c(M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAA4), data_ov000_0208ed48 + 0xA50, 0x40);
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xA93)  = 0;
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0x204) = 0;
    M2C_FIELD(data_ov000_0208ed48, u16 *, 0x648) = (u16) (M2C_FIELD(data_ov000_0208ed48, u16 *, 0x648) + 1);
}
