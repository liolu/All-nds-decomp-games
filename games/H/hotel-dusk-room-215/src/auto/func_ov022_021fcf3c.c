#include "m2c.h"

void func_02026dd4();
void func_ov022_021fcc04();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_01ff98f8();
void func_02083c54();
s32 func_02083420();
void func_02026518();
void func_02064c94();
void func_020817d0();
void func_020823b0();
void func_0208a028();
void func_0208a3f4();
void func_0208a46c();
void func_02025a38();
void func_020271c8();
s32 func_02026e90();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211148c;

s32 func_ov022_021fcf3c(s32 arg0) {
    func_02026dd4(arg0 + 0xC);
    func_ov022_021fcc04(arg0);
    func_02088f64(arg0 + 0x56E8, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_01ff98f8(arg0 + 0x5850);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02083c54(&data_020fe578, 6, 2, 1, 1);
    func_02083420(&data_020fe578, 6, 2);
    func_02083c54(&data_020fe578, 6, 3, 1, 1);
    func_02083420(&data_020fe578, 6, 3);
    func_02026518(arg0 + 0xC, -1);
    func_02064c94(arg0);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    func_0208a46c(&data_02101b44, 1, 1);
    func_02025a38(arg0 + 0xC);
    func_020271c8(arg0 + 0xC);
    if ((func_02026e90(arg0 + 0xC) == 0) || (func_02026e90(arg0 + 0xC) == 3)) {
        M2C_FIELD(&data_0211148c, s16 *, 0xDC) = 0;
    }
    return 1;
}
