/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200ebe0();                         /* extern */
M2C_UNK func_020726f4();                            /* extern */
M2C_UNK func_0209b388();                         /* extern */
extern M2C_UNK data_02101eb4;
extern M2C_UNK data_02107278;
extern s32 data_027e02a4;

void func_0209c5ac(void) {
    func_0209b388(M2C_FIELD(&data_02107278, s32 *, 0xADC));
    func_0200ebe0((data_027e02a4 * 0x38) + (s32) &data_02101eb4);
    func_020726f4();
}
