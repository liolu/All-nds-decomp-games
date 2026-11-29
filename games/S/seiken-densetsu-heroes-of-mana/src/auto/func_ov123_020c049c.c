/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b5d0(void (*)(void *));                              /* extern */
s32 func_0201b618(void (*)(void *));                            /* extern */
M2C_UNK func_0201ad70(void *);                      /* extern */
M2C_UNK func_ov123_020c6070(void **, s32);               /* extern */
M2C_UNK func_ov123_020c71e4(M2C_UNK, s32);               /* extern */
extern void *data_ov123_020dfba0;
void func_ov123_020c03d8(void *);

s32 func_ov123_020c049c(void) {
    u8 v;
    M2C_FIELD(data_ov123_020dfba0, u8 *, 0x1B84) = 1U;
    func_0201ad70(data_ov123_020dfba0 + 0x13B8);
    if (M2C_FIELD(data_ov123_020dfba0, u16 *, 0x13B8) != 2) {
        if (func_0201b618(func_ov123_020c03d8) != 2) {
            return 0;
        }
        do {
            func_0201ad70(data_ov123_020dfba0 + 0x13B8);
        } while (M2C_FIELD(data_ov123_020dfba0, u16 *, 0x13B8) != 2);
        goto block_4;
    }
block_4:
    if (func_0201b5d0(func_ov123_020c03d8) != 2) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020dfba0, s32 *, 0x1B80) != 0) {
        func_ov123_020c71e4(0, M2C_FIELD(data_ov123_020dfba0, s32 *, 0x1B80));
    }
    {
        u8 *p = (u8 *) data_ov123_020dfba0 + 0x1000;
        do {
            v = *(volatile u8 *) (p + 0xB84);
        } while (v != 2);
    }
    func_ov123_020c6070(&data_ov123_020dfba0, v);
    return 1;
}
