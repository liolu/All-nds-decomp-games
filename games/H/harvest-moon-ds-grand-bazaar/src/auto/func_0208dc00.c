#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern s32 data_02271ffc;
extern s32 data_02272000;
extern void *data_02272004;

void func_0208dc00(void) {
    void *temp_r0;

    temp_r0                          = func_0200a7e4(0x12C);
    data_02272004                    = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)     = 0;
    M2C_FIELD(temp_r0, s32 *, 8)     = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = 0xC;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = -1;
    M2C_FIELD(temp_r0, s32 *, 0x1C)  = 0xC;
    M2C_FIELD(temp_r0, s32 *, 0x128) = 1;
    data_02272000                    = 0;
    data_02271ffc                    = 0;
}
