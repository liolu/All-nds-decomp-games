#include "m2c.h"

void func_02026dd4();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54();
s32 func_02083420();
void func_ov039_021fdefc();
void func_020817d0();
void func_020823b0();
void func_0200a3f0();
void func_02064c94();
void func_020271c8();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;

s32 func_ov039_021fd1f0(s32 arg0) {
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x340, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 0xA, 1, 1);
    func_02083420(&data_020fe578, 6, 0xA);
    func_02083c54(&data_020fe578, 6, 0xB, 1, 1);
    func_02083420(&data_020fe578, 6, 0xB);
    func_02083c54(&data_020fe578, 7, 0xC, 1, 1);
    func_02083420(&data_020fe578, 7, 0xC);
    func_ov039_021fdefc(arg0);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0200a3f0(&data_020fdc60, -1, 0x7F, 0, 8);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0x49) {
        func_02064c94(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x14D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x14D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_020271c8(arg0 + 0xC);
    return 1;
}
