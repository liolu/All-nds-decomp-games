#include "m2c.h"

M2C_UNK func_0201ceb4();        /* extern */
u16 func_020266e8();                                /* extern */
M2C_UNK func_ov006_02189510();                   /* extern */
extern void *data_ov006_02195068;

void func_ov006_02189fe8(void) {
    func_ov006_02189510(M2C_FIELD(data_ov006_02195068, s32 *, 0xAC8));
    M2C_FIELD(data_ov006_02195068, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov006_02195068, u16 *, 0x648) = func_020266e8();
    func_0201ceb4(M2C_FIELD(data_ov006_02195068, s32 *, 0xAA4), data_ov006_02195068 + 0xA50, 0x40);
    M2C_FIELD(data_ov006_02195068, s8 *, 0xA93)  = 0;
    M2C_FIELD(data_ov006_02195068, s32 *, 0x204) = 0;
    M2C_FIELD(data_ov006_02195068, u16 *, 0x648) = (u16) (M2C_FIELD(data_ov006_02195068, u16 *, 0x648) + 1);
}
