#include "m2c.h"

void func_02026dd4();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54();
s32 func_02083420();
void func_ov014_021fe2a8();
void func_020817d0();
void func_020823b0();
void func_0200a3f0();
void func_02064c94();
void func_020271c8();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;

s32 func_ov014_021fd194(s32 arg0) {
    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x18378, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 0xA, 1, 1);
    func_02083420(&data_020fe578, 6, 0xA);
    func_02083c54(&data_020fe578, 6, 0xB, 1, 1);
    func_02083420(&data_020fe578, 6, 0xB);
    func_02083c54(&data_020fe578, 6, 0xC, 1, 1);
    func_02083420(&data_020fe578, 6, 0xC);
    func_ov014_021fe2a8(arg0);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0200a3f0(&data_020fdc60, -1, 0x7F, 0, 8);
    func_02064c94(arg0);
    func_020271c8(arg0 + 0xC);
    return 1;
}
