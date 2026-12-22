/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8(); /* extern */
s32 func_020388bc();                                /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK data_02111694;
extern M2C_UNK data_021116c0;
extern M2C_UNK data_02111760;
extern M2C_UNK data_02111c20;
extern M2C_UNK func_0203889c;

s32 func_020387e0(void) {
    if (M2C_FIELD(&data_02111620, u16 *, 6) != 0) {
        return 0;
    }
    if (M2C_FIELD(&data_02111620, M2C_UNK **, 0x14) == NULL) {
        M2C_FIELD(&data_02111620, M2C_UNK **, 0x14) = &func_0203889c;
    }
    M2C_FIELD(&data_02111620, s32 *, 0x24) = 0;
    M2C_FIELD(&data_02111620, s32 *, 0x30) = 0;
    M2C_FIELD(&data_02111620, s32 *, 0x28) = 0;
    M2C_FIELD(&data_02111620, s16 *, 0xA)  = 0;
    M2C_FIELD(&data_02111620, s16 *, 0xC)  = 1;
    M2C_FIELD(&data_02111620, s32 *, 0x54) = 0;
    M2C_FIELD(&data_021116c0, s32 *, 0)    = 0;
    M2C_FIELD(&data_021116c0, s16 *, 4)    = 0;
    func_020060d8(&data_02111c20, 0, 0x400);
    func_020060d8(&data_02111760, 0, 0xC0);
    func_020060d8(&data_02111694, 0, 0x18);
    M2C_FIELD(&data_02111620, s32 *, 0x3C) = 0;
    if (func_020388bc() == 0) {
        return 0;
    }
    M2C_FIELD(&data_02111620, u16 *, 6) = 1U;
    return 1;
}
