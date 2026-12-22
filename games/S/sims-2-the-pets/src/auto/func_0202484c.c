/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b28d0();                /* extern */
s32 func_020b3418();                                /* extern */
extern s32 data_02117384;
extern s32 data_02117388;
extern s32 data_0211738c;
extern s32 data_02117390;
extern s32 data_02117394;

void func_0202484c(void) {
    data_02117394 = 0x1000;
    data_0211738c = 0x1000;
    data_02117390 = 0;
    data_02117388 = 0;
    data_02117384 = 0x100;
    func_020b28d0(func_020b3418(), 0x1000);
}
