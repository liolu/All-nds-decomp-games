/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bcf8c();                            /* extern */
s32 func_020bd170();                /* extern */
M2C_UNK func_020bd198();          /* extern */
extern u16 data_0213e724;
extern M2C_UNK data_0213e728;
extern M2C_UNK func_020bf6cc;

void func_020bf63c(void) {
    if (data_0213e724 != 0) {
        return;
    }
    data_0213e724 = 1;
    func_020bcf8c();
    M2C_FIELD(&data_0213e728, s16 *, 0x32) = 0;
    M2C_FIELD(&data_0213e728, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0213e728, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_0213e728, s32 *, 0)    = 0;
    M2C_FIELD(&data_0213e728, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0213e728, s16 *, 0x30) = 0;
    M2C_FIELD(&data_0213e728, s16 *, 0x34) = 0;
    do {

    } while (func_020bd170(6, 1) == 0);
    func_020bd198(6, &func_020bf6cc);
}
