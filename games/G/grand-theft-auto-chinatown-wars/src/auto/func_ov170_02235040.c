/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020110b4(); /* extern */
void *func_02056074();                        /* extern */
M2C_UNK func_020561c0();                            /* extern */
u32 func_ov170_022350c0();                    /* extern */
extern M2C_UNK data_021818e4;
extern s8 data_ov170_022389e0;

void func_ov170_02235040(void *arg0) {
    func_020561c0();
    if ((M2C_FIELD(arg0, s32 *, 0xBC) == 0) && (func_ov170_022350c0(arg0) < 2U)) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xBC) = 1;
        if ((data_ov170_022389e0 == 0) && (M2C_FIELD(func_02056074(arg0), u8 *, 0xC) != 0)) {
            data_ov170_022389e0 = 0x14;
            func_020110b4(&data_021818e4, M2C_FIELD(arg0, s16 *, 0xE6), 0x64, 4, 2, 0, 0);
        }
        M2C_FIELD(arg0, s8 *, 0xB9) = 1;
    }
}
