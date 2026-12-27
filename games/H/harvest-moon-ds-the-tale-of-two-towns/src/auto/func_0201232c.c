/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025e3c();       /* extern */
extern s32 data_0205d5e4;
extern s32 data_0205d8d0;
extern s32 data_0205d8f8;

void func_0201232c(void) {
    s32 sp0;

    func_02025e3c(&data_0205d8f8, &sp0, 4);
    func_02025e3c(&data_0205d5e4, &data_0205d8d0, 0x34);
    func_02025e3c(&sp0, &data_0205d8f8, 4);
    data_0205d8d0 = 5;
}
