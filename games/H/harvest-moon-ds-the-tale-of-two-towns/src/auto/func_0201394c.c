/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025e3c();     /* extern */
extern M2C_UNK data_02040bb0;
extern M2C_UNK data_02041bec;
extern M2C_UNK data_0204926c;
extern s32 data_0205df10;

void func_0201394c(void) {
    func_02025e3c(data_0205df10 + 0xD80, &data_02040bb0, 0x1000);
    func_02025e3c(data_0205df10, &data_0204926c, 0x360);
    func_02025e3c(data_0205df10 + 0x360, &data_02041bec, 0xA20);
}
