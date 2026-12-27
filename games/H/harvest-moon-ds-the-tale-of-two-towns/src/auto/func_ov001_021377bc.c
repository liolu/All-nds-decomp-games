/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025cdc(); /* extern */
M2C_UNK func_ov001_02135f9c();    /* extern */
s32 func_ov001_02135fcc();                          /* extern */
M2C_UNK func_ov001_021382b0();               /* extern */
extern M2C_UNK data_ov001_0224e380;
extern M2C_UNK data_ov001_0224e540;

s32 func_ov001_021377bc(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_ov001_0224e380, s32 *, 0) != 2) {
        return 0;
    }
    if (func_ov001_02135fcc() != 1) {
        return 0;
    }
    func_02025cdc(arg0, &data_ov001_0224e540, arg1);
    func_ov001_02135f9c(&data_ov001_0224e540, arg1);
    M2C_FIELD(&data_ov001_0224e380, s8 *, 4) = 0;
    func_ov001_021382b0(3);
    return 1;
}
