/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a8308();
void func_020b45c0();
void func_020bfe4c();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov039_022247cc(s32 arg0) {
    func_020af454(arg0);
    func_020a8308((s32) &data_021ec7a8, 0x46, 0x4C9, 1, /* extra? */ 0x96, /* extra? */ 1, /* extra? */ 1, /* extra? */ 0);
    func_020b45c0((s32) &data_021ebfe8);
    func_020bfe4c((s32) &data_021ebfe9, 0);
}
