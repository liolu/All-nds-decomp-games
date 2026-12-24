/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov058_0222bb34();
void func_02001c44();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov058_0222e340;

s32 func_ov058_0222c3a4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e340;
    func_ov058_0222bb34(arg0 + 0x1C);
    func_02001c44(arg0 + 0xBC);
    func_020a2a28(arg0 + 0xD8);
    func_020a2a28(arg0 + 0xE8);
    func_020b8d1c(arg0 + 0xF0);
    func_02001c44(arg0 + 0xF8);
    return arg0;
}
