/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */
M2C_UNK func_021316c8();                            /* extern */
M2C_UNK func_0213173c();                            /* extern */
extern s32 data_022bebac;
extern s32 data_022bebb0;
extern M2C_UNK data_022bebbc;
extern M2C_UNK data_022bebd4;

void func_02131644(void) {
    func_0213173c();
    func_021316c8();
    func_020c3008(M2C_FIELD(&data_022bebd4, s32 *, 0x10));
    M2C_FIELD(&data_022bebd4, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022bebd4, s16 *, 0x14) = 0;
    func_020c3008(M2C_FIELD(&data_022bebbc, s32 *, 0x10));
    M2C_FIELD(&data_022bebbc, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022bebbc, s16 *, 0x14) = 0;
    func_020c3008(data_022bebac);
    data_022bebac = 0;
    data_022bebb0 = 0;
}
