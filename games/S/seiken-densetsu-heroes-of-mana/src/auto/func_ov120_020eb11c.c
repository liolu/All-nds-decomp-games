#include "m2c.h"

s32 func_ov120_020e6674(s16);                       /* extern */
M2C_UNK func_ov120_020ea064();                      /* extern */
M2C_UNK func_ov120_020ea1a4();                      /* extern */
M2C_UNK func_ov120_020ea530();                      /* extern */
M2C_UNK func_ov120_020ea910();                      /* extern */
M2C_UNK func_ov120_020eadf8();                      /* extern */
M2C_UNK func_ov120_020eaf1c();                      /* extern */
extern M2C_UNK data_ov120_020ef170;
extern s16 data_ov120_020ef234;
extern M2C_UNK data_ov120_020ef63c;

void func_ov120_020eb11c(void) {
    u16 temp_r0;

    temp_r0 = (u16) M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA10);
    switch ((u32) temp_r0) {                        /* irregular */
        case 0x1:
            func_ov120_020ea064();
            return;
        case 0x2:
            if (func_ov120_020e6674(data_ov120_020ef234) != 0) {
                func_ov120_020ea910();
                return;
            }
            func_ov120_020ea064();
            return;
        case 0x8:
            func_ov120_020ea910();
            return;
        case 0x4:
            if (func_ov120_020e6674(M2C_FIELD(&data_ov120_020ef170, s16 *, 0x16)) != 0) {
                func_ov120_020ea530();
                return;
            }
            func_ov120_020ea064();
            return;
        case 0x10:
            func_ov120_020ea530();
            return;
        case 0x20:
            func_ov120_020ea1a4();
            return;
        case 0x100:
        case 0x40:
            func_ov120_020eaf1c();
            return;
        case 0x80:
            func_ov120_020eadf8();
            return;
            return;
    }
}
