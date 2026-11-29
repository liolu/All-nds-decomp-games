#include "m2c.h"

s32 func_ov120_020eb5e0(s16);                       /* extern */
M2C_UNK func_ov120_020ef004();                      /* extern */
M2C_UNK func_ov120_020ef144();                      /* extern */
M2C_UNK func_ov120_020ef4cc();                      /* extern */
M2C_UNK func_ov120_020ef8ac();                      /* extern */
M2C_UNK func_ov120_020efd94();                      /* extern */
M2C_UNK func_ov120_020efeb8();                      /* extern */
extern M2C_UNK data_ov120_020f41f0;
extern s16 data_ov120_020f42b4;
extern M2C_UNK data_ov120_020f46bc;

void func_ov120_020f00b8(void) {
    u16 temp_r0;

    temp_r0 = (u16) M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA10);
    switch ((u32) temp_r0) {                        /* irregular */
        case 0x1:
            func_ov120_020ef004();
            return;
        case 0x2:
            if (func_ov120_020eb5e0(data_ov120_020f42b4) != 0) {
                func_ov120_020ef8ac();
                return;
            }
            func_ov120_020ef004();
            return;
        case 0x8:
            func_ov120_020ef8ac();
            return;
        case 0x4:
            if (func_ov120_020eb5e0(M2C_FIELD(&data_ov120_020f41f0, s16 *, 0x16)) != 0) {
                func_ov120_020ef4cc();
                return;
            }
            func_ov120_020ef004();
            return;
        case 0x10:
            func_ov120_020ef4cc();
            return;
        case 0x20:
            func_ov120_020ef144();
            return;
        case 0x100:
        case 0x40:
            func_ov120_020efeb8();
            return;
        case 0x80:
            func_ov120_020efd94();
            return;
            return;
    }
}
