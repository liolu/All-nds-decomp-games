/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02028d9c();                            /* extern */
M2C_UNK func_0210f1ec();                            /* extern */
M2C_UNK func_0210f448(); /* extern */
extern M2C_UNK data_02175d98;
extern M2C_UNK data_02175da4;
extern M2C_UNK data_022cab2c;

void func_02028d00(void) {
    func_0210f1ec();
    func_0210f448(&data_02175da4, &data_02175d98, &data_022cab2c, 1, 0);
    func_02028d9c();
    *(s32 *) 0x04000444 = 0;
    *(s32 *) 0x04000440 = 3;
    *(s32 *) 0x04000454 = 0;
    *(s32 *) 0x04000440 = 2;
    *(s32 *) 0x04000484 = 0x20000000;
    *(s32 *) 0x040004A4 = 0x1F0081;
}
