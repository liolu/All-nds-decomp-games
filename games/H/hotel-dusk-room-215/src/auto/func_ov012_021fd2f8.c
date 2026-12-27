#include "m2c.h"

void func_02026dd4();
void func_ov012_021fcd7c();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_02026518();
void func_0208b518();
void func_02064c94();
void func_02007944();
void func_0208a028();
void func_02082758();
void func_0208a3f4();
void func_020271c8();
void func_0200b0ac();
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_ov012_021fd2f8(s32 arg0) {
    s32 var_r8;

    func_02026dd4(arg0 + 0xC);
    func_ov012_021fcd7c(arg0);
    func_02088f64(arg0 + 0x988, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 1, 0, 1, 1);
    func_02083420(&data_020fe578, 1, 0);
    func_02083c54(&data_020fe578, 1, 1, 1, 1);
    func_02083420(&data_020fe578, 1, 1);
    func_02083c54(&data_020fe578, 1, 2, 1, 1);
    func_02083420(&data_020fe578, 1, 2);
    func_02026518(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0xF; var_r8++) {
        func_02083c54(&data_020fe578, 6, var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
    }
    func_0208b518(arg0 + 0x8A0);
    func_0208b518(arg0 + 0x8C0);
    func_0208b518(arg0 + 0x8E0);
    func_0208b518(arg0 + 0x900);
    func_0208b518(arg0 + 0x940);
    func_0208b518(arg0 + 0x960);
    func_0208b518(arg0 + 0x920);
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xC);
    func_02082758(&data_0210bc08, 1, 0xC);
    func_0208a3f4(&data_02101b44, 1);
    func_020271c8(arg0 + 0xC);
    func_0200b0ac(&data_020fd82c);
    return 1;
}
