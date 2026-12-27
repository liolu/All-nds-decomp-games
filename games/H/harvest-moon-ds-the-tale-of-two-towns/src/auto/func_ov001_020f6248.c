/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_ov001_0211a794();                    /* extern */
extern M2C_UNK data_ov001_0216250c;
extern M2C_UNK data_ov001_021807ac;

void func_ov001_020f6248(void) {
    s32 var_r5;

    func_0200a438(M2C_FIELD(&data_ov001_021807ac, s32 *, 0xC));
    func_0200a438(M2C_FIELD(&data_ov001_021807ac, s32 *, 0x24));
    var_r5                                       = 0;
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0x24) = 0;
    do {
        func_ov001_0211a794((u8) (var_r5 + 0x84));
        var_r5 += 1;
    } while (var_r5 < 0x11);
    M2C_FIELD(&data_ov001_0216250c, s32 *, 4) = -1;
}
