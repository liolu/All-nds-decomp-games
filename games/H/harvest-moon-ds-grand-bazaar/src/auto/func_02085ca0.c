#include "m2c.h"

s32 *func_0201e334();                             /* extern */
M2C_UNK func_020357c0();                            /* extern */
M2C_UNK func_02040218();                     /* extern */
M2C_UNK func_02087258();                            /* extern */
extern u8 data_0215cce5;
extern s32 data_0215cce8;
extern s32 data_0215ccf0;
extern s32 *data_0215de24;
extern u8 data_02164f82;
extern u8 data_02165068;
extern s16 data_0226eccc;
extern s8 data_0226ecce;
extern s32 data_0226ecd0;
extern s32 data_0226ecd4;
extern s16 data_0226ecda;

void func_02085ca0(void) {
    s32 *temp_r0;

    data_02164f82                         = 4;
    temp_r0                               = func_0201e334(data_02165068);
    data_0215de24                         = temp_r0;
    *temp_r0                              = 0x35800;
    M2C_FIELD(data_0215de24, s32 *, 4)    = 0x9800;
    M2C_FIELD(data_0215de24, s32 *, 0xC)  = 0;
    M2C_FIELD(data_0215de24, s8 *, 0x1C)  = 6;
    M2C_FIELD(data_0215de24, s32 *, 0x18) = 0;
    M2C_FIELD(data_0215de24, s32 *, 0x70) = (s32) ((M2C_FIELD(data_0215de24, s32 *, 0x70) & ~0x380000) |
                                                   ((u32) (M2C_FIELD(data_0215de24, s8 *, 0x1C) << 0x1D) >> 0xA));
    M2C_FIELD(data_0215de24, u8 *, 0x30)  = (u8) data_02164f82;
    M2C_FIELD(data_0215de24, s16 *, 0x58) = 0x52;
    data_0226ecda                         = 0;
    func_020357c0();
    data_0215ccf0 = 0;
    data_0215cce8 = 1;
    data_0226ecce = 1;
    data_0226ecd4 = 0;
    data_0226ecd0 = 0;
    if (data_0215cce5 == 0) {
        func_02040218(0x23);
    } else {
        func_02040218(0x24);
    }
    data_0226eccc = 0x5A;
    func_02087258();
}
