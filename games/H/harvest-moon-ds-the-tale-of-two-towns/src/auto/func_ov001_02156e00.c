/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02156e00(void) {
    void *temp_r0;

    temp_r0                                       = func_0200a3f0(0x3C8);
    data_ov001_02259d50                           = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)                  = (s32) (temp_r0 + 0x14);
    M2C_FIELD(data_ov001_02259d50, s32 *, 8)      = (s32) M2C_FIELD(data_ov001_02259d50, s32 *, 4);
    M2C_FIELD(data_ov001_02259d50, void **, 0xC)  = (void *) (data_ov001_02259d50 + 0x74);
    M2C_FIELD(data_ov001_02259d50, void **, 0x10) = (void *) M2C_FIELD(data_ov001_02259d50, void **, 0xC);
    M2C_FIELD(data_ov001_02259d50, s8 *, 0)       = 0;
    M2C_FIELD(data_ov001_02259d50, s8 *, 1)       = 0;
    M2C_FIELD(data_ov001_02259d50, s8 *, 2)       = 0;
    M2C_FIELD(data_ov001_02259d50, s32 *, 0x3BC)  = 0;
    M2C_FIELD(data_ov001_02259d50, s32 *, 0x3C4)  = 1;
}
