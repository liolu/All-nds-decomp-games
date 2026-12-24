/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022043f8();
s32 func_ov001_022043bc();
s32 func_ov001_0221463c();
extern u8 data_ov001_02219276;
extern M2C_UNK data_ov001_0221a03c;
extern M2C_UNK data_ov001_0221a054;
extern M2C_UNK data_ov001_0221a06c;
extern M2C_UNK data_ov001_0221d87c;
extern M2C_UNK func_02134648;
extern M2C_UNK func_021348d4;
extern M2C_UNK func_02134a3c;
void func_ov001_022076bc(void) {
    u16 new_var2;
    s32 sp0[6];
    s8 *new_var;
    s32 var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_r0;
    var_r3 = &data_ov001_02219276;
    var_r2 = sp0;
    var_r1 = 0x16;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
        var_r1 -= 1;
    } while (var_r1 != 0U);
    func_ov001_022043f8((s32) (&data_ov001_0221a03c), (s32) (&func_02134a3c));
    new_var = (s8 *) ((void *) 0x0400000A);
    func_ov001_022043f8((s32) (&data_ov001_0221a054), (s32) (&func_02134648));
    func_ov001_022043f8((s32) (&data_ov001_0221a06c), (s32) (&func_021348d4));
    *((s32 *) (((s8 *) (&data_ov001_0221d87c)) + 4)) = func_ov001_0221463c(func_ov001_022043bc((s32) sp0), 0, 4);
    *((u16 *) (((s8 *) ((void *) 0x04001008)) + 0))  = (u16) (((*((u16 *) (((s8 *) ((void *) 0x04001008)) + 0))) & (~3)) | 3);
    new_var2                                         = (u16) (((*((u16 *) (((s8 *) ((void *) 0x04001008)) + 2))) & (~3)) | 3);
    *((u16 *) (((s8 *) ((void *) 0x04001008)) + 2))  = new_var2;
    *((u16 *) (new_var + 0))                         = (u16) ((((long) (*((u16 *) (new_var + 0)))) & (~3)) | 3);
    *((u16 *) (new_var + 2))                         = (u16) (((*((u16 *) (new_var + 2))) & (~3)) | 3);
}
