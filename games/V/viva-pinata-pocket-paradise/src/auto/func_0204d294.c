/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c878();                             /* extern */
void *func_0204f81c(); /* extern */
void *func_02083010();                      /* extern */
extern M2C_UNK data_020c3e38;
extern s32 data_027e00c0;
extern M2C_UNK func_0204b330;

void func_0204d294(s32 arg0) {
    void *var_r0;

    var_r0 = func_02083010(0xAC, 0x3D);
    if (var_r0 != NULL) {
        var_r0 = func_0204f81c(var_r0, 0, arg0, 0xD7, 0x78, 0x48, 0x18, 1, 0, &func_0204b330, 1);
    }
    M2C_FIELD(&data_020c3e38, void **, 0x1C) = var_r0;
    if (func_0200c878(data_027e00c0) != 0) {
        M2C_FIELD(M2C_FIELD(&data_020c3e38, void **, 0x1C), s32 *, 0x44) =
            (s32) (M2C_FIELD(M2C_FIELD(&data_020c3e38, void **, 0x1C), s32 *, 0x44) & ~8);
    }
}
