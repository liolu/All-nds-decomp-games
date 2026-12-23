/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                             /* extern */
void *func_02002204();                      /* extern */
s32 func_02003e30();                             /* extern */
void *func_0200cb54();                           /* extern */
extern s32 data_020c1764;

void func_0201b8b8(void *arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;
    void *temp_r4;

    if (func_02002050(data_020c1764) == 0) {
        temp_r4                         = func_0200cb54(M2C_FIELD(arg0, s32 *, 0x4D4) + 0xA8);
        temp_r5                         = data_020c1764;
        temp_r0                         = func_02002204(temp_r5, func_02003e30(temp_r5));
        temp_r1                         = temp_r0 + 0x90;
        M2C_FIELD(temp_r0, u8 *, 0x90)  = (u8) M2C_FIELD(temp_r4, u8 *, 0);
        M2C_FIELD(temp_r1, u8 *, 1)     = (u8) M2C_FIELD(temp_r4, u8 *, 1);
        M2C_FIELD(temp_r1, u8 *, 2)     = (u8) M2C_FIELD(temp_r4, u8 *, 2);
        M2C_FIELD(temp_r1, u8 *, 3)     = (u8) M2C_FIELD(temp_r4, u8 *, 3);
        M2C_FIELD(temp_r1, s32 *, 4)    = (s32) M2C_FIELD(temp_r4, s32 *, 4);
        M2C_FIELD(temp_r1, s32 *, 8)    = (s32) M2C_FIELD(temp_r4, s32 *, 8);
        M2C_FIELD(temp_r1, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r4, s32 *, 0xC);
        M2C_FIELD(temp_r1, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4, s32 *, 0x10);
        M2C_FIELD(temp_r1, s32 *, 0x14) = (s32) M2C_FIELD(temp_r4, s32 *, 0x14);
        M2C_FIELD(temp_r1, s32 *, 0x18) = (s32) M2C_FIELD(temp_r4, s32 *, 0x18);
    }
}
