/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                    /* extern */
s32 func_02034740();                   /* extern */
extern void *data_020a852c;

void func_02001cd0(s32 arg0, s32 arg1, s32 arg2) {
    func_02001cb8(arg0 + 0xE4, (arg1 << 0xA) + 0x200);
    func_02001cb8(arg0 + 0x108, func_02034740(M2C_FIELD(data_020a852c, s32 *, 0x1E0), arg1, arg2));
    func_02001cb8(arg0 + 0x12C, (arg2 << 0xA) + 0x200);
}
