#include "m2c.h"

M2C_UNK func_0205f170();              /* extern */
M2C_UNK func_02084d54(); /* extern */
M2C_UNK func_020895f4();                      /* extern */
extern M2C_UNK data_020f4aac;
extern M2C_UNK data_020fe578;

void func_0205f070(void *arg0) {
    f32 var_r0;

    if (M2C_FIELD(&data_020f4aac, f32 *, 4) > 0.0f) {
        var_r0 = 0.5f + (4096.0f * M2C_FIELD(&data_020f4aac, f32 *, 4));
    } else {
        var_r0 = (4096.0f * M2C_FIELD(&data_020f4aac, f32 *, 4)) - 0.5f;
    }
    func_02084d54(&data_020fe578, 6, 0x28, 0x20, 0x18, 0x80, 0x80, 0, 0, 0x80, 0x80, (s32) var_r0,
                  (s32) M2C_FIELD(arg0, s16 *, 0x39A), 0x28, 0x7FFF, 0, -1);
    func_020895f4(arg0 + 0x1DC);
    func_0205f170(arg0, arg0 + 0x368);
    func_0205f170(arg0, arg0 + 0x350);
    func_0205f170(arg0, arg0 + 0x338);
}
