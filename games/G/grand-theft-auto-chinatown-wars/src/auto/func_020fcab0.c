/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02136d48();
void func_020fcab0(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r4;
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    func_02136d48(0, (s32) (arg0 + 0x2C), 0x14);
    temp_r1                             = (arg1 & 3) * 7;
    temp_r4                             = arg1 & ~3;
    temp_r0                             = arg0 + 0x2C;
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = ~(0x7F << temp_r1) & *(s32 *) ((s8 *) temp_r0 + temp_r4);
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = *(s32 *) ((s8 *) temp_r0 + temp_r4) | (0x1C << temp_r1);
    M2C_FIELD(arg0, s32 *, 0x34)        = (s32) (0x8000 | (M2C_FIELD(arg0, s32 *, 0x34) & 0xFFE03FFF));
    M2C_FIELD(arg0, s16 *, 0x42)        = 5;
    M2C_FIELD(arg0, s16 *, 0x40)        = 0;
    M2C_FIELD(arg0, s8 *, 0x47)         = 0;
    M2C_FIELD(arg0, s8 *, 0x44)         = 0x64;
    M2C_FIELD(arg0, s8 *, 0x45)         = 0x64;
}
