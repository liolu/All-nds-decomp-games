/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02003c1c();                            /* extern */
M2C_UNK func_02004580(void *);                      /* extern */
M2C_UNK func_0200524c(void *, s32);                 /* extern */
M2C_UNK func_020064d0(M2C_UNK);                     /* extern */
s32 func_ov123_020c44b8(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
void *func_ov123_020c60e4(M2C_UNK, M2C_UNK);        /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020d9b5c;
extern void *data_ov123_020dfb94;
extern M2C_UNK func_ov123_020bf2bc;

void func_ov123_020bf380(void) {
    M2C_UNK sp0;

    data_ov123_020dfb94                         = func_ov123_020c60e4(0x9C, 4);
    M2C_FIELD(data_ov123_020dfb94, s32 *, 0x94) = func_ov123_020c44b8(&data_ov123_020d9b5c, &sp0, 0x20);
    func_02003c1c();
    func_0200524c(data_ov123_020dfb94, M2C_FIELD(data_ov123_020dfb94, s32 *, 0x94));
    func_020064d0(0);
    func_02004580(data_ov123_020dfb94 + 0x90);
    M2C_FIELD(data_ov123_020dfb94, s32 *, 0x98) = func_ov123_020c72a4(0, &func_ov123_020bf2bc, 0, 0xC8);
}
