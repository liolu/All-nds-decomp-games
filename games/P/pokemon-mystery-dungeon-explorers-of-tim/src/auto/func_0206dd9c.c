/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206aedc();                     /* extern */
M2C_UNK func_0206b06c();          /* extern */
M2C_UNK func_0206dc28();                     /* extern */
extern u16 data_022b8680;
extern s32 data_022b8684;
extern M2C_UNK data_022b8688;
extern M2C_UNK func_0206dd04;

void func_0206dd9c(void) {
    if (data_022b8680 != 0) {
        return;
    }
    data_022b8680 = 1;
    func_0206dc28(0);
    M2C_FIELD(&data_022b8688, s32 *, 0) = 0;
    M2C_FIELD(&data_022b8688, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0206b06c(8, &func_0206dd04);
    func_0206aedc(8);
    data_022b8684 = 0;
}
