/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017df4();          /* extern */
M2C_UNK func_020414e4();                      /* extern */
M2C_UNK func_02041580();                      /* extern */
M2C_UNK func_020415c0();                      /* extern */
extern s32 data_020a789c;
extern s32 data_020a78e8;
extern s32 data_020b08ec;

void func_02026e40(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg1 != M2C_FIELD(arg0, s32 *, 0x788))) {
        M2C_FIELD(arg0, s32 *, 0x788) = arg1;
        func_020415c0(arg0 + 0x8C8);
        func_02017df4(data_020b08ec, data_020a789c + 0x1C, data_020a78e8 + 0xF4, arg1);
        func_020414e4(arg0 + 0x8C8);
        if (arg2 != 0) {
            func_02041580(arg0 + 0x8C8);
        }
    }
}
