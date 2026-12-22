/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202b98c();                        /* extern */
M2C_UNK func_0203e934();                            /* extern */
M2C_UNK func_020516a0();                      /* extern */
M2C_UNK func_0206239c();                         /* extern */
M2C_UNK func_02063b20();                         /* extern */
extern s32 data_0207f938;
extern s32 data_0207f968;

void func_02050f70(void *arg0) {
    func_0203e934();
    func_0206239c(M2C_FIELD(arg0, s32 *, 0x4C));
    func_02063b20(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0xE0) = func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f938);
    M2C_FIELD(arg0, s32 *, 0xE4) = func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f968);
    func_020516a0(arg0);
}
