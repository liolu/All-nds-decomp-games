#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_020851a4(); /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_020bd084(); /* extern */
M2C_UNK func_020bef0c();                   /* extern */
s32 func_02097358();
void func_0209a0c8();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;
extern M2C_UNK data_020fc8c8;

void *func_020a7598(void *arg0) {
    s32 sp34[16];
    f32 var_r0;

    if ((M2C_FIELD(arg0, s16 *, 4) != 1) && (M2C_FIELD(arg0, s16 *, 4) != 2) && (M2C_FIELD(arg0, s16 *, 4) != 3)) {
        return arg0;
    }
    func_02089a44(arg0 + 0x10);
    if (func_02097358(&data_02104738) != 0) {
        u16 flag = 0;

        if (M2C_FIELD(arg0, s16 *, 6) <= -0xC5) {
            if ((M2C_FIELD(arg0, s16 *, 6) + 0xC5) % 6 == 0) {
                flag = 1;
            }
        }
        func_020851a4(&data_020fea78, 8, 0, M2C_FIELD(arg0, s16 *, 6), 0, 0x180, 0x100, 0, 0, flag + 0x180, 0x100, 0xB33, 0x1F,
                      0, 0x7FFF, 0, -1);
        func_0209a0c8(&data_020fc8c8, M2C_FIELD(arg0, s16 *, 6), flag);
    } else {
        func_020bcb7c(sp34);
        if (M2C_FIELD(arg0, f32 *, 0xC) > 0.0f) {
            var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 0xC));
        } else {
            var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 0xC)) - 0.5f;
        }
        func_020bd084(sp34, sp34, 0, (s32) var_r0, 0);
        *(s32 *) 0x04000444 = 0;
        func_020bef0c(sp34);
        func_020851a4(&data_020fea78, 8, 0, 0, 0, 0x180, 0x100, 0, 0, 0x180, 0x100, 0xB33, 0x1F, 0, 0x7FFF, 0, -1);
        *(s32 *) 0x04000448 = 1;
    }
    func_02084730(&data_020fea78, 1, 0, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
    return (void *) 1;
}
