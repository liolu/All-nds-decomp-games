/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov058_0222bb34();
void func_02001c44();
void func_020a2a28();
void func_020b8d1c();
void func_ov058_0222bbd0();
void func_020aa740();
void func_ov058_0222bc0c();
void func_ov058_0222bd74();
void func_ov058_0222bde0();
void func_020a2a3c();
extern M2C_UNK data_ov058_0222e3e8;

s32 func_ov058_0222ba98(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e3e8;
    func_ov058_0222bb34(arg0 + 0x1C);
    func_02001c44(arg0 + 0xBC);
    func_020a2a28(arg0 + 0xD0);
    func_020b8d1c(arg0 + 0xD8);
    func_ov058_0222bbd0(arg0 + 0xE0);
    func_ov058_0222bbd0(arg0 + 0xF0);
    func_02001c44(arg0 + 0x100);
    func_020aa740(arg0 + 0x118);
    func_020a2a28(arg0 + 0x12C);
    func_ov058_0222bc0c(arg0 + 0x140);
    func_ov058_0222bd74(arg0 + 0x200);
    func_ov058_0222bde0(arg0 + 0x248);
    func_020a2a3c(arg0 + 0x26C, 0, 0);
    func_020a2a3c(arg0 + 0x274, 0, 0);
    return arg0;
}
