/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214b3e0();                     /* extern */
M2C_UNK func_0214b5b8();                /* extern */
M2C_UNK func_0214d398(); /* extern */
extern u16 data_022e8444;
extern u16 data_022e8448;
extern s8 data_022e844c;
extern s32 data_022e8458;
extern s32 data_022e8460;
extern M2C_UNK *data_022ea514;
extern M2C_UNK *data_022ea518;
extern M2C_UNK *data_022ea51c;
extern M2C_UNK func_0212a228;

void func_020f0dbc(void) {
    if (data_022e8460 == 0) {
        return;
    }
    data_022ea51c = &func_0212a228;
    data_022ea518 = &func_0212a228;
    data_022ea514 = &func_0212a228;
    data_022e844c = 0;
    *(u16 *) 0x04000004 &= ~0x20;
    func_0214b3e0(4);
    func_0214b5b8(4, data_022e8460);
    func_0214d398(3, 0x06003000, 0, 0x1000);
    *(u16 *) 0x04000050 = data_022e8448;
    *(u16 *) 0x0400000C = data_022e8444;
    *(s32 *) 0x04000018 = data_022e8458;
    *(s32 *) 0x04000000 &= ~0xE000;
    data_022e8460 = 0;
}
