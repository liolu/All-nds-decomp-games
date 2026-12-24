#include "m2c.h"

void func_02026dd4();
void func_ov029_021ffe00();
void func_0208a028();
void func_02083c54();
s32 func_02083420();
void func_020079f4();
void func_020649d8();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;

void func_ov029_021fce94(s32 arg0) {
    func_02026dd4(arg0 + 0xC);
    func_ov029_021ffe00(arg0);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02083c54(&data_020fe578, 6, 0x10, 1, 1);
    func_02083420(&data_020fe578, 6, 0x10);
    func_02083c54(&data_020fe578, 6, 0x11, 1, 1);
    func_02083420(&data_020fe578, 6, 0x11);
    func_020079f4(&data_020fda08);
    func_020649d8(arg0);
}
