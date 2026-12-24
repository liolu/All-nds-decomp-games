/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005568();                   /* extern */
M2C_UNK func_02005710(); /* extern */
s32 func_020516a0();                         /* extern */
extern s8 data_020da738;
extern s32 data_020da780;
extern s32 data_020da784;
extern M2C_UNK data_020da800;
extern M2C_UNK func_0202b6dc;

void func_0202b918(s32 arg0) {
    data_020da780 = arg0;
    data_020da784 = func_020516a0(0x1000);
    data_020da738 = 1;
    func_02005710(&data_020da800, &func_0202b6dc, 0, data_020da784 + 0x1000, 0x1000, 0x18);
    func_02005568(&data_020da800);
}
