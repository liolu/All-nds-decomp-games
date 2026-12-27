/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214382c();                     /* extern */
M2C_UNK func_02143a04();                /* extern */
M2C_UNK func_02145a38(); /* extern */
extern u16 data_022bd344;
extern u16 data_022bd348;
extern s8 data_022bd34c;
extern s32 data_022bd358;
extern s32 data_022bd360;
extern M2C_UNK *data_022bf380;
extern M2C_UNK *data_022bf384;
extern M2C_UNK *data_022bf388;
extern M2C_UNK func_02123e94;

void func_020ecc68(void) {
    if (data_022bd360 == 0) {
        return;
    }
    data_022bf388 = &func_02123e94;
    data_022bf384 = &func_02123e94;
    data_022bf380 = &func_02123e94;
    data_022bd34c = 0;
    *(u16 *) 0x04000004 &= ~0x20;
    func_0214382c(4);
    func_02143a04(4, data_022bd360);
    func_02145a38(3, 0x06003000, 0, 0x1000);
    *(u16 *) 0x04000050 = data_022bd348;
    *(u16 *) 0x0400000C = data_022bd344;
    *(s32 *) 0x04000018 = data_022bd358;
    *(s32 *) 0x04000000 &= ~0xE000;
    data_022bd360 = 0;
}
