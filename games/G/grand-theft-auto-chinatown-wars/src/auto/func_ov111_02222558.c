/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov111_02222558(s32 arg0) {
    s32 sp0[2];

    func_020abcc4(sp0, &data_021ec67c);
    if ((func_020a74d8(sp0) != 0) && (func_020a74d8(arg0 + 0xB0) != 0) && (func_020a6c54(sp0, arg0 + 0xB0) != 0)) {
        func_02016c74(sp0);
        return 1;
    }
    func_02016c74(sp0);
    return 0;
}
