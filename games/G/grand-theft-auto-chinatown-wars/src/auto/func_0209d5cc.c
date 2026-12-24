/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012a00();                   /* extern */
M2C_UNK func_0209d610();                            /* extern */
M2C_UNK func_0209d6ec();                 /* extern */
extern M2C_UNK data_021818e4;

void func_0209d5cc(void *arg0, s32 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x2A0) >= 8U) {
        func_0209d610(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0x2A4) = 1;
    func_0209d6ec(arg0 + (0x54 * M2C_FIELD(arg0, u32 *, 0x2A0)), arg1);
    M2C_FIELD(arg0, u32 *, 0x2A0) = (u32) (M2C_FIELD(arg0, u32 *, 0x2A0) + 1);
    func_02012a00(&data_021818e4);
}
