/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_ov001_020996f4();                      /* extern */
M2C_UNK func_ov001_0214523c();               /* extern */
M2C_UNK func_ov001_02159f2c();                      /* extern */
extern M2C_UNK data_ov001_02259d60;

void func_ov001_02159a04(void) {
    func_ov001_020996f4();
    func_ov001_0214523c(0);
    func_0200a438(M2C_FIELD(&data_ov001_02259d60, s32 *, 4));
    M2C_FIELD(&data_ov001_02259d60, s32 *, 4) = 0;
    func_ov001_02159f2c();
}
