#include "m2c.h"

M2C_UNK func_ov117_020e2f30();                      /* extern */
M2C_UNK func_ov117_020e2f84();                      /* extern */
M2C_UNK func_ov117_020e3258();                      /* extern */
M2C_UNK func_ov117_020e36a4();                      /* extern */
M2C_UNK func_ov117_020e38e0();                      /* extern */
M2C_UNK func_ov117_020e4398();                      /* extern */
M2C_UNK func_ov117_020e4640();                      /* extern */
extern M2C_UNK data_ov117_020ecdf8;
extern M2C_UNK data_ov117_020ed45c;
extern M2C_UNK data_ov117_020ed4c0;
extern M2C_UNK data_ov117_020eee70;

void func_ov117_020e4e28(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            func_ov117_020e2f30();
            return;
        case 0x1:
            func_ov117_020e36a4();
            return;
        case 0x2:
            func_ov117_020e3258();
            return;
        case 0x4:
            func_ov117_020e2f84();
            return;
        case 0x10:
        case 0x8:
            if (M2C_FIELD(&data_ov117_020ed45c, s16 *, 0x60) == -1) {
                func_ov117_020e2f30();
                return;
            }
            func_ov117_020e38e0();
            return;
        case 0x40:
        case 0x20:
            if (M2C_FIELD(&data_ov117_020ecdf8, s16 *, 0x60) == -1) {
                func_ov117_020e2f30();
                return;
            }
            func_ov117_020e4398();
            return;
        case 0x100:
        case 0x80:
            if (M2C_FIELD(&data_ov117_020eee70, s16 *, 0x20) == -1) {
                func_ov117_020e2f30();
                return;
            }
            func_ov117_020e4640();
            return;
            return;
    }
}
