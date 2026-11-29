#include "m2c.h"

M2C_UNK func_ov117_020e7e58();                      /* extern */
M2C_UNK func_ov117_020e7eac();                      /* extern */
M2C_UNK func_ov117_020e8180();                      /* extern */
M2C_UNK func_ov117_020e85cc();                      /* extern */
M2C_UNK func_ov117_020e8808();                      /* extern */
M2C_UNK func_ov117_020e92c4();                      /* extern */
M2C_UNK func_ov117_020e956c();                      /* extern */
extern M2C_UNK data_ov117_020f1cf8;
extern M2C_UNK data_ov117_020f235c;
extern M2C_UNK data_ov117_020f23c0;
extern M2C_UNK data_ov117_020f3d74;

void func_ov117_020e9d54(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xAB0) << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            func_ov117_020e7e58();
            return;
        case 0x1:
            func_ov117_020e85cc();
            return;
        case 0x2:
            func_ov117_020e8180();
            return;
        case 0x4:
            func_ov117_020e7eac();
            return;
        case 0x10:
        case 0x8:
            if (M2C_FIELD(&data_ov117_020f235c, s16 *, 0x60) == -1) {
                func_ov117_020e7e58();
                return;
            }
            func_ov117_020e8808();
            return;
        case 0x40:
        case 0x20:
            if (M2C_FIELD(&data_ov117_020f1cf8, s16 *, 0x60) == -1) {
                func_ov117_020e7e58();
                return;
            }
            func_ov117_020e92c4();
            return;
        case 0x100:
        case 0x80:
            if (M2C_FIELD(&data_ov117_020f3d74, s16 *, 0x20) == -1) {
                func_ov117_020e7e58();
                return;
            }
            func_ov117_020e956c();
            return;
            return;
    }
}
