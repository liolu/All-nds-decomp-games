/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_02003d30(); /* extern */
M2C_UNK func_020220b0(); /* extern */
M2C_UNK func_020501bc();                      /* extern */
extern M2C_UNK data_020e00cc;
extern M2C_UNK data_020e00f8;
extern M2C_UNK data_020e0108;

void *func_02050108(void *arg0) {
    M2C_UNK sp0;

    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e00cc;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x40)    = 0;
    func_02003d30(&sp0, &data_020e00f8);
    func_020220b0(arg0 + 0x44, &data_020e0108, &sp0);
    func_02003d30(&sp0, &data_020e00f8, 0);
    func_020220b0(arg0 + 0x54, &data_020e0108, &sp0);
    func_020501bc(arg0 + 0x64);
    func_020501bc(arg0 + 0x84);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    return arg0;
}
