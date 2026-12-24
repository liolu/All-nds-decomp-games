#include "m2c.h"

void func_02026dd4();
void func_ov018_021fcbe0();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54();
s32 func_02083420();
void func_02064c94();
void func_02026518();
void func_020817d0();
void func_020823b0();
void func_0208a028();
s32 func_0208a3e8();
void func_0208a3f4();
void func_020271c8();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_ov018_021fce8c(s32 arg0) {
    func_02026dd4(arg0 + 0xC);
    func_ov018_021fcbe0(arg0);
    func_02088f64(arg0 + 0x458, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02064c94(arg0);
    func_02026518(arg0 + 0xC, -1);
    func_02026518(arg0 + 0xC, 3);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3e8(&data_02101b44, 0, 0);
    func_0208a3f4(&data_02101b44, 1);
    func_020271c8(arg0 + 0xC);
    return 1;
}
