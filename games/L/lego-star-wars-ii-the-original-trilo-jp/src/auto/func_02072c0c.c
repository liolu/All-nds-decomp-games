/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200ebe0();                         /* extern */
M2C_UNK func_02061c84();                         /* extern */
M2C_UNK func_020726f4();                            /* extern */
M2C_UNK func_020868dc();                   /* extern */
extern M2C_UNK data_02101eb4;
extern M2C_UNK data_02105278;
extern s32 data_027e02a4;

void func_02072c0c(void *arg0) {
    func_0200ebe0((data_027e02a4 * 0x38) + (s32) &data_02101eb4);
    func_020726f4();
    func_02061c84(M2C_FIELD(arg0, u16 *, 0xE0B2));
    func_020868dc(&data_02105278);
}
