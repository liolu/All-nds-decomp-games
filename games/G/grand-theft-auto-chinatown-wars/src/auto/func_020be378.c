/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209dd88();                            /* extern */
M2C_UNK func_0209de84();                            /* extern */
s32 func_020a1a24();                                /* extern */
s32 func_020ab744();                                /* extern */
M2C_UNK func_020ab750();                    /* extern */
M2C_UNK func_020b45cc();                   /* extern */
M2C_UNK func_020be3bc();                   /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_ov000_0221c3f8;

void func_020be378(s32 arg0, s32 arg1, s32 arg2) {
    func_020be3bc(&data_ov000_0221c3f8);
    func_020a1a24();
    if (func_020ab744() != 1) {
        func_020ab750(func_020a1a24(), 0);
    }
    if ((arg1 != 0) && (arg2 == 0)) {
        func_020b45cc(&data_021818e4);
        func_0209de84();
        func_0209dd88();
    }
}
