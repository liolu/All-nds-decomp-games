/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020530fc();             /* extern */
M2C_UNK func_0205326c();        /* extern */
M2C_UNK func_02067184(); /* extern */
M2C_UNK func_020671d0();                      /* extern */
extern M2C_UNK data_02102030;

void func_0206c3f4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x80;
    func_02067184(arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x54), 0, (u8) M2C_FIELD(arg0, s32 *, 0x78), 0,
                  (s32) (u8) M2C_FIELD(arg0, s32 *, 0x7C), 0xFF);
    func_020671d0(arg0 + 0x4C);
    func_020530fc((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0x54) << 5)), 0x2000);
    func_0205326c((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0x54) << 5)), 0x3F,
                  ~(1 << M2C_FIELD(arg0, s32 *, 0x58)) & 0x3F);
}
