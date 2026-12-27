/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02028cf4();                            /* extern */
s32 func_ov000_020802e8();                          /* extern */
M2C_UNK func_ov000_02082418();                /* extern */
M2C_UNK func_ov000_02084cf4();                      /* extern */
M2C_UNK func_ov003_02293444();                /* extern */
extern void *data_ov000_0208ed48;

void func_ov000_0208422c(void *arg0, void *arg1) {
    data_ov000_0208ed48 = arg0;
    func_ov000_02082418(arg0 + 0xB00);
    M2C_FIELD(data_ov000_0208ed48, s16 *, 0x648) = 0;
    M2C_FIELD(data_ov000_0208ed48, s16 *, 0x64A) = 0;
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xA91)  = 1;
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xA9C) = 0;
    func_ov000_02084cf4();
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xABC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAC0) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAC4) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAC8) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(data_ov000_0208ed48, u8 *, 0xA92)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xACC)  = 2;
    func_02028cf4();
    func_ov003_02293444(data_ov000_0208ed48 + 0x64C);
    func_02028cf4();
    M2C_FIELD(data_ov000_0208ed48, s32 *, 0xAA4) = func_ov000_020802e8();
}
