/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a5d10();                     /* extern */
M2C_UNK func_020a5e14();          /* extern */
M2C_UNK func_020a7978();                     /* extern */
extern u16 data_020e299c;
extern s32 data_020e29a0;
extern M2C_UNK data_020e29a4;
extern M2C_UNK func_020a7a44;

void func_020a7acc(void) {
    if (data_020e299c != 0) {
        return;
    }
    data_020e299c = 1;
    func_020a7978(0);
    M2C_FIELD(&data_020e29a4, s32 *, 0) = 0;
    M2C_FIELD(&data_020e29a4, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_020a5e14(8, &func_020a7a44);
    func_020a5d10(8);
    data_020e29a0 = 0;
}
