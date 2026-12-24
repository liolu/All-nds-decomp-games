/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
void func_020482a8();
s32 func_0202d2c0();
extern s32 *data_020da760;
extern s32 data_020da774;
extern void *data_020dd958;

void func_020492f4(s32 arg0) {
    s32 temp_r4;

    temp_r4 = *data_020da760;
    func_02007b24(temp_r4, 0, 0x1A4);
    M2C_FIELD(temp_r4, u16 *, 6)  = 0xFFFF;
    M2C_FIELD(temp_r4, s8 *, 4)   = (s8) M2C_FIELD(arg0, s32 *, 0x6D4);
    M2C_FIELD(temp_r4, s8 *, 5)   = (s8) M2C_FIELD(data_020dd958, s32 *, 4);
    M2C_FIELD(temp_r4, s16 *, 6)  = (s16) M2C_FIELD(arg0, s32 *, 0x6D8);
    M2C_FIELD(temp_r4, s32 *, 8)  = (s32) M2C_FIELD(arg0, s32 *, 0x6D0);
    M2C_FIELD(temp_r4, s8 *, 0xC) = (s8) M2C_FIELD(arg0, s32 *, 0x6DC);
    func_020482a8(arg0 + 0x108A4, temp_r4 + 0xD);
    func_0202d2c0(data_020da760, data_020da774);
}
