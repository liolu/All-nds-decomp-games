/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02035714();
void func_0200f3ac();
s32 func_0202d59c();
s32 func_0202d5e0();
void func_0200debc();
void func_01ffebac();
void func_02039090();
M2C_UNK func_0200f468();
extern M2C_UNK data_02094198;
extern M2C_UNK data_0209419a;
extern M2C_UNK data_020af480;
extern M2C_UNK data_021ba59c;

s32 func_02038b9c(s32 arg0) {
    s32 buf[14];
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_02035714(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x240));
    func_0200f3ac(M2C_FIELD(arg0, s32 *, 0x20), 0, temp_r0);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0xC) >> 0x1F) == 0) {
        func_0200f3ac(buf, 0, 0x38);
        buf[0] = M2C_FIELD(arg0, s32 *, 0x24);
        switch (M2C_FIELD(arg0, s32 *, 0x24)) {
        case 1:
        case 2:
            M2C_FIELD(buf, u16 *, 8) = *((u16 *) ((u8 *) &data_02094198 + (M2C_FIELD(arg0, s32 *, 0x1D8) * 0xA)));
            buf[3] = func_0202d59c(&buf[4], M2C_FIELD(buf, u16 *, 8));
            break;
        case 0:
            M2C_FIELD(buf, u16 *, 8) = *((u16 *) ((u8 *) &data_0209419a + (M2C_FIELD(arg0, s32 *, 0x1D8) * 0xA)));
            M2C_FIELD(buf, u16 *, 8) = M2C_FIELD(buf, u16 *, 8);
            buf[3] = func_0202d5e0(&buf[4], M2C_FIELD(buf, u16 *, 8));
            break;
        default:
            return -1;
        }
        func_0200debc(M2C_FIELD(buf[4], s32 *, 0x14), temp_r0);
        func_0200f468(M2C_FIELD(buf[4], s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x20), temp_r0);
        func_0200debc(M2C_FIELD(arg0, s32 *, 0x20), temp_r0);
        if (buf[3] != 0) {
            func_01ffebac(&data_020af480, buf[3]);
            buf[3] = 0;
        }
    }
    func_02039090(arg0, 0, arg0 + 0x220);
    return 0;
}
