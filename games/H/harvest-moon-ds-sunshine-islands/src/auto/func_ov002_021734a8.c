#include "m2c.h"

s32 func_02090f08();                             /* extern */
s32 func_02091f90();                        /* extern */
void *func_020a8264();                           /* extern */
s32 func_ov002_02171890();      /* extern */
M2C_UNK func_ov002_02171a04(); /* extern */
s32 func_ov002_02172a08();                    /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
M2C_UNK func_ov002_021735b8();                /* extern */
M2C_UNK func_ov002_021736cc();                /* extern */
M2C_UNK func_ov002_02173b54();                /* extern */
extern s32 data_020f57c0;
extern void *data_02150a9c;
extern s32 data_02155b74;

void func_ov002_021734a8(void *arg0) {
    s16 temp_r5;
    s32 temp_r6;
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x6C) == 0x12) {
        temp_r6 = M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5C4);
        if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            temp_r5 = M2C_FIELD(func_020a8264(temp_r6), s16 *, 4);
            if ((func_02091f90(data_02155b74, temp_r5) != 0) && (temp_r5 != 0x3C) && (temp_r5 != 0x3D) && (temp_r5 != 0x3E) &&
                (temp_r5 != 0x3F)) {
                if (func_ov002_02171890(M2C_FIELD(arg0, void **, 4), temp_r6, 6) != 0) {
                    func_ov002_02171a04(M2C_FIELD(arg0, void **, 4), 2, 0);
                    func_ov002_02173320(M2C_FIELD(arg0, void **, 4) + 0xB4, 3, 0);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_ov002_021735b8(arg0);
    }
    if (func_ov002_02172a08(M2C_FIELD(arg0, void **, 4) + 0x70) == 0) {
        return;
    }
    func_ov002_02173b54(arg0);
    func_ov002_021736cc(arg0);
}
