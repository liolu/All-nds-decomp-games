/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
s32 func_02023d00();                       /* extern */
M2C_UNK func_02023d3c();                         /* extern */
M2C_UNK func_0202612c();                            /* extern */
M2C_UNK func_02026284();                            /* extern */
extern M2C_UNK data_0217d448;
extern void *data_027e027c;

void func_020762b4(void) {
    s32 temp_r4;

    temp_r4 = func_02023d00(&data_0217d448);
    func_0200b930(0x10009);
    func_02023d3c(temp_r4);
    func_02026284();
    func_0202612c();
    *M2C_FIELD(data_027e027c, s16 **, 0x40) = 1;
}
