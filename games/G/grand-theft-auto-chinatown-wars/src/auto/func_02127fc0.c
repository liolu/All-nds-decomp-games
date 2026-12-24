/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021275b0();
M2C_UNK func_02136ea8();
extern M2C_UNK data_021f39cc;
extern M2C_UNK data_021f3eb4;
void func_02127fc0(void *arg0) {
    u16 temp_r0_2;
    u16 temp_r0;
    *((s16 *) (((s8 *) arg0) + 6)) = 0x200;
    func_02136ea8(arg0 + 8, arg0 + 0x12, 0xA);
    func_02136ea8(&data_021f3eb4, arg0 + 8, 6);
    temp_r0                           = (u16) (((u32) (*((u32 *) (((s8 *) (&data_021f39cc)) + 0x50)))) >> 0x10);
    *((s16 *) (((s8 *) arg0) + 0xE))  = (s16) ((((s32) temp_r0) >> 8) | (temp_r0 << 8));
    temp_r0_2                         = (u16) (*((u32 *) (((s8 *) (&data_021f39cc)) + 0x50)));
    *((s16 *) (((s8 *) arg0) + 0x10)) = (s16) ((((s32) temp_r0_2) >> 8) | (temp_r0_2 << 8));
    func_02136ea8(arg0 + 0x12, arg0 - 0xE, 6);
    func_02136ea8(&data_021f3eb4, arg0 - 8, 6);
    func_021275b0(arg0 - 0xE, 0x2A, 0, 0);
}
