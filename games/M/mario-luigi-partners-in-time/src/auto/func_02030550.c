/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039464();                   /* extern */
M2C_UNK func_020395d0(); /* extern */
M2C_UNK func_02039d08(); /* extern */
extern s32 data_02061870;
extern s32 data_02061874;
extern M2C_UNK data_02061878;
extern M2C_UNK data_0206188c;
extern M2C_UNK data_02061900;
extern M2C_UNK data_02061e34;
extern M2C_UNK func_0202fdac;

void func_02030550(s32 arg0) {
    if (data_02061874 != 0) {
        return;
    }
    data_02061870 = 0;
    func_02039d08(&data_02061878, &data_0206188c, 8);
    func_020395d0(&data_02061900, &func_0202fdac, 0, &data_02061e34, 0x400, arg0);
    data_02061874 = 1;
    func_02039464(&data_02061900);
}
