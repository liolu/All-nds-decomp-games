/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb00c();                     /* extern */
M2C_UNK func_020bb110();          /* extern */
M2C_UNK func_020bcb98();                     /* extern */
extern u16 data_0213cae0;
extern s32 data_0213cae4;
extern M2C_UNK data_0213cae8;
extern M2C_UNK func_020bcbb4;

void func_020bcc3c(void) {
    if (data_0213cae0 != 0) {
        return;
    }
    data_0213cae0 = 1;
    func_020bcb98(0);
    M2C_FIELD(&data_0213cae8, s32 *, 0) = 0;
    M2C_FIELD(&data_0213cae8, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_020bb110(8, &func_020bcbb4);
    func_020bb00c(8);
    data_0213cae4 = 0;
}
