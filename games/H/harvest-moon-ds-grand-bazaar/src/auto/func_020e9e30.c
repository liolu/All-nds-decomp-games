#include "m2c.h"

u16 func_020b5a08();                                /* extern */
M2C_UNK func_020c4120();        /* extern */
M2C_UNK func_020e9358();                         /* extern */
extern void *data_0227e34c;

void func_020e9e30(void) {
    func_020e9358(M2C_FIELD(data_0227e34c, s32 *, 0xAC8));
    M2C_FIELD(data_0227e34c, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_0227e34c, u16 *, 0x648) = func_020b5a08();
    func_020c4120(M2C_FIELD(data_0227e34c, s32 *, 0xAA4), data_0227e34c + 0xA50, 0x40);
    M2C_FIELD(data_0227e34c, s8 *, 0xA93)  = 0;
    M2C_FIELD(data_0227e34c, s32 *, 0x204) = 0;
    M2C_FIELD(data_0227e34c, u16 *, 0x648) = (u16) (M2C_FIELD(data_0227e34c, u16 *, 0x648) + 1);
}
