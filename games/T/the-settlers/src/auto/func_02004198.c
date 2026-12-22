/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001f78();                     /* extern */
M2C_UNK func_020020bc();          /* extern */
M2C_UNK func_02004044();                     /* extern */
extern u16 data_020925f4;
extern s32 data_020925f8;
extern M2C_UNK data_020925fc;
extern M2C_UNK func_02004110;

void func_02004198(void) {
    if (data_020925f4 != 0) {
        return;
    }
    data_020925f4 = 1;
    func_02004044(0);
    M2C_FIELD(&data_020925fc, s32 *, 0) = 0;
    M2C_FIELD(&data_020925fc, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_020020bc(8, &func_02004110);
    func_02001f78(8);
    data_020925f8 = 0;
}
