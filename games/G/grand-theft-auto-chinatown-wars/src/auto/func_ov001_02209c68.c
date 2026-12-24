/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02133104();
void func_ov001_022101f0();
extern M2C_UNK data_ov001_0221d8b8;
void func_ov001_02209c68(void) {
    s32 var_r0;
    s32 var_r4;
    u8 temp_r1;
    short new_var;
    var_r0  = 0;
    new_var = 0x53;
    *((u16 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + 0x40)) =
        (u16) (0x1C * ((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + 0x51))) - 4));
    temp_r1 = *((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + 0x51));
    if (((u32) temp_r1) <= 4U) {
        var_r4                                                                              = 0;
        *((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + new_var)) = 0U;
    } else if (((u32) temp_r1) <= 8U) {
        var_r4                                                                              = 1;
        *((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + new_var)) = 0x1FU;
    } else {
        var_r4                                                                              = 2;
        *((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + new_var)) = 0x37U;
    }
    if (var_r4 != 0) {
        var_r0 = func_02133104((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + new_var))) *
                                   (*((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2))),
                               (s32) (*((u16 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + 0x40))));
    }
    func_ov001_022101f0(var_r4, 0x55, 0xEC, 0x3F, var_r0);
}
