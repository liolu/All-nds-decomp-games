#include "m2c.h"

void func_ov007_021fccf0();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54();
s32 func_02083420();
void func_0208dc80();
s32 func_0208dd38();
void func_02007944();
void func_0208a028();
void func_02082758();
void func_0208a3f4();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;

s32 func_ov007_021fce68(s32 arg0) {
    func_ov007_021fccf0(arg0);
    func_02088f64(arg0 + 0xA60, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_0208dc80(&data_02107740, 0x10, 0);
    func_0208dd38(&data_02107740, 0x10, 0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xC);
    func_02082758(&data_0210bc08, 1, 0xC);
    func_0208a3f4(&data_02101b44, 1);
    return 1;
}
