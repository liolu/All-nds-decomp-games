/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02141944();                     /* extern */
M2C_UNK func_02141b1c();                /* extern */
M2C_UNK func_02143ba8(); /* extern */
extern u16 data_022bb744;
extern u16 data_022bb748;
extern s8 data_022bb74c;
extern s32 data_022bb758;
extern s32 data_022bb760;
extern M2C_UNK *data_022bd780;
extern M2C_UNK *data_022bd784;
extern M2C_UNK *data_022bd788;
extern M2C_UNK func_021221f0;

void func_020eb53c(void) {
    if (data_022bb760 == 0) {
        return;
    }
    data_022bd788 = &func_021221f0;
    data_022bd784 = &func_021221f0;
    data_022bd780 = &func_021221f0;
    data_022bb74c = 0;
    *(u16 *) 0x04000004 &= ~0x20;
    func_02141944(4);
    func_02141b1c(4, data_022bb760);
    func_02143ba8(3, 0x06003000, 0, 0x1000);
    *(u16 *) 0x04000050 = data_022bb748;
    *(u16 *) 0x0400000C = data_022bb744;
    *(s32 *) 0x04000018 = data_022bb758;
    *(s32 *) 0x04000000 &= ~0xE000;
    data_022bb760 = 0;
}
