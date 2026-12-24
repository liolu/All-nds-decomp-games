/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020edbdc();
void func_020edb74();
s32 func_020040e0();
void func_020edc4c();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021ddf90;

void func_020edc0c(s32 arg0) {
    s32 *temp_r0;

    func_020edbdc(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    func_020edb74(arg0);
    temp_r0                        = (s32 *) func_020040e0((s32) &data_021726e0, (s32) M2C_FIELD(&data_021ddf90, u16 *, 2), 0);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) *temp_r0;
    M2C_FIELD(arg0, void **, 0x18) = (void *) ((s8 *) temp_r0 + 4);
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)    = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_020edc4c(arg0);
}
