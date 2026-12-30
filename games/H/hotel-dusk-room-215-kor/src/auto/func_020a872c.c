#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_020bd5e4(); /* extern */
M2C_UNK func_020bfd98();                   /* extern */
extern M2C_UNK data_020fe9bc;

void *func_020a872c(void *arg0) {
    s32 sp34[16];
    f32 var_r0;

    if ((M2C_FIELD(arg0, s16 *, 4) != 1) && (M2C_FIELD(arg0, s16 *, 4) != 2) && (M2C_FIELD(arg0, s16 *, 4) != 3)) {
        return arg0;
    }
    func_0208a314(arg0 + 0x10);
    func_020bd5b8(sp34);
    if (M2C_FIELD(arg0, f32 *, 8) > 0.0f) {
        var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 8));
    } else {
        var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 8)) - 0.5f;
    }
    func_020bd5e4(sp34, sp34, 0, (s32) var_r0, 0);
    *(s32 *) 0x04000444 = 0;
    func_020bfd98(sp34);
    func_02085a74(&data_020fe9bc, 8, 0, 0, 0, 0x180, 0x100, 0, 0, 0x180, 0x100, 0xB33, 0x1F, 0, 0x7FFF, 0, -1);
    *(s32 *) 0x04000448 = 1;
    func_02085000(&data_020fe9bc, 1, 0, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
    return (void *) 1;
}
