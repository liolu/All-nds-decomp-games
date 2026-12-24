/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a53fc();
s32 func_020a6f4c();
void func_ov019_02222078();
void func_ov019_02222004();
void func_ov019_022227f8();
void func_ov019_022228f0();
void func_020a1684();
void func_020a1664();
void func_020a17e8();
void func_020ad988();
void func_ov019_02221c88();
extern M2C_UNK data_021ec67c;

void func_ov019_022220d8(s32 arg0) {
    func_020af454(arg0);
    func_020a53fc(arg0 + 0x204);
    if (func_020a6f4c(arg0 + 0x44) == 0) {
        func_ov019_02222078(arg0);
        return;
    }
    func_ov019_02222004(arg0 + 0x84);
    func_ov019_022227f8(arg0, 1);
    func_ov019_022228f0(arg0);
    func_020a1684(arg0 + 0x74, 0);
    func_020a1664(arg0 + 0x74, 0);
    func_020a17e8(arg0 + 0x74, 1, 1, 0, /* extra? */ 0, /* extra? */ 0);
    func_020ad988((s32) &data_021ec67c, M2C_FIELD(arg0, s32 *, 0x80), 0, 1, /* extra? */ 1);
    func_ov019_02221c88(arg0);
}
