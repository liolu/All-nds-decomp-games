/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov088_022291e8();
void func_ov088_02229254();
void func_ov088_022292f0();
void func_ov088_02229404();
void func_ov088_02229420();
extern M2C_UNK data_ov088_0222b0fc;

s32 func_ov088_022291a0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b0fc;
    func_ov088_022291e8(arg0 + 0x1C);
    func_ov088_02229254(arg0 + 0x90);
    func_ov088_022292f0(arg0 + 0x2E8);
    func_ov088_02229404(arg0 + 0xA68);
    func_ov088_02229420(arg0 + 0xAA4);
    return arg0;
}
