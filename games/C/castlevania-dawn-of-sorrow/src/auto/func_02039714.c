/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008fa0();        /* extern */
M2C_UNK func_02008fbc();    /* extern */
M2C_UNK func_02009040();        /* extern */
M2C_UNK func_02009df4();                         /* extern */
M2C_UNK func_02009f74(); /* extern */
extern M2C_UNK data_ov000_0222f300;

void func_02039714(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u16 arg6, s32 arg7) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = arg1 * 8;
    temp_r0 = arg0 * 8;
    func_02008fbc(temp_r0, temp_r1, (u8) (arg2 * 8), (u8) (arg3 * 8), 0xFF, arg7);
    func_02009df4(arg7);
    func_02008fa0((u8) (arg4 * 8), (u8) (arg5 * 8), 0xFF, arg7);
    func_02009040(temp_r0, temp_r1, 0xFF, arg7);
    func_02009f74(*((M2C_UNK *) ((s8 *) &data_ov000_0222f300 + (arg6 * 4))), 0, 0, 0, arg7);
}
