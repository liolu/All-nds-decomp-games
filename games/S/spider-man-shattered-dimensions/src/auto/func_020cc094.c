/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02039fc4();            /* extern */
M2C_UNK func_020cdeb0();                    /* extern */
extern M2C_UNK data_021212e8;
extern void *data_02162df0;

void func_020cc094(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) * 0x10) >> 0x1C) != 6) {
        func_020cdeb0(*func_02039fc4(arg0 + 0x30, &data_021212e8, 1), arg1);
    }
}
