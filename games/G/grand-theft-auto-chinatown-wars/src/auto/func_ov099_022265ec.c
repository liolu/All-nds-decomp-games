/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a5114();
void func_ov099_0222662c();
void func_020ad988();
void func_020be378();
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov099_022265ec(s32 arg0) {
    func_020af454(arg0);
    func_020a5114((s32) &data_021ebfe4);
    func_ov099_0222662c(arg0);
    func_020ad988((s32) &data_021ec67c, 0, 0, 1, /* extra? */ 1);
    func_020be378((s32) &data_021ebfe9, 1, 0, 0);
}
