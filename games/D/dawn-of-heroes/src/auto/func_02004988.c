/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
s32 func_02034740();                   /* extern */
extern void *data_020a852c;

void func_02004988(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02001cb8(arg0 + 0xA0, arg3 + (arg1 << 0xA));
    func_02001cb8(arg0 + 0xE8, arg3 + (arg2 << 0xA));
    func_02001cb8(arg0 + 0xC4, func_02034740(M2C_FIELD(data_020a852c, s32 *, 0x1E0), M2C_FIELD(arg0, s32 *, 0xA0),
                                             M2C_FIELD(arg0, s32 *, 0xE8)));
}
