/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020ad978();                       /* extern */
s32 func_020b7be4();                             /* extern */
s32 func_020c111c();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov010_02223298(s32 arg0) {
    if (func_020c111c(&data_021ebfe9, 0x34D) == 0) {
        return 1;
    }
    if (func_020ad978(&data_021ec67c) < 0xC8) {
        return 1;
    }
    if ((func_020a74d8(arg0 + 0xB8) != 0) && (func_020a6f30(arg0 + 0xB8) != 0) && (func_020b7be4(arg0 + 0xB8) > 0xBE)) {
        return 1;
    }
    return 0;
}
