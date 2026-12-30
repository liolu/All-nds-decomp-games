#include "m2c.h"

void func_02085a74();
M2C_UNK func_02085000(); /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_020bd6dc(); /* extern */
M2C_UNK func_020bfd98();                   /* extern */
extern M2C_UNK data_020fe9bc;

void func_ov024_02203528(void *arg0) {
    s32 sp34[16];
    f32 var_r0;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x54A) != 0) {
        func_020bd5b8(sp34);
        if (M2C_FIELD(arg0, f32 *, 0x54C) > 0.0f) {
            var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 0x54C));
        } else {
            var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 0x54C)) - 0.5f;
        }
        temp_r0 = (s32) var_r0;
        func_020bd6dc(sp34, sp34, temp_r0, temp_r0, 0x1000);
        *(s32 *) 0x04000444 = 0;
        func_020bfd98(sp34);
        func_02085a74(&data_020fe9bc, 6, (s32) M2C_FIELD(arg0, s16 *, 0x552), 0x20, 0x40, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xA66,
                      (s32) M2C_FIELD(arg0, s16 *, 0x54A), 0x29, 0x7FFF, 0, -1);
        *(s32 *) 0x04000448 = 1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x548) == 0) {
        return;
    }
    func_02085000(&data_020fe9bc, 1, 1, 0xB33, M2C_FIELD(arg0, s16 *, 0x548), 0x2A, 0x7FFF, 0);
}
