#include "m2c.h"

s32 func_0201624c(s32);                            /* extern */
M2C_UNK func_0201622c(M2C_UNK);                    /* extern */
M2C_UNK func_ov121_020f12ec();                      /* extern */
M2C_UNK func_ov121_020f1470();                      /* extern */
typedef struct {
    u32 a : 24;
    u32 b : 1;
    u32 r : 7;
} B_data_ov121_020f6d60;
typedef struct {
    u8 pad[2632];
    B_data_ov121_020f6d60 f;
} D_data_ov121_020f6d60;
extern D_data_ov121_020f6d60 data_ov121_020f6d40;

s32 func_ov121_020eca74(void) {
    s32 temp_r0;

    *(u16 *) 0x04000304           = (u16) ((data_ov121_020f6d40.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    func_ov121_020f12ec();
    func_ov121_020f1470();
    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if ((temp_r0 == 0) && (func_0201624c(temp_r0) == 0)) {
        func_0201622c(1);
    }
    return 1;
}
