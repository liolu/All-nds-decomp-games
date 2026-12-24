/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ce8();
M2C_UNK func_02136d00();
M2C_UNK func_02136d48();
s32 func_0213ff74();
s32 func_02140034();
void func_0213feb8(void *arg0, void *arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r6;
    func_02136ce8(0, arg0, 0x4C0);
    *((s8 *) (((s8 *) arg0) + 0x4B2)) = 0;
    if (!func_0213ff74(*((s32 *) (((s8 *) arg1) + 0xC)), arg0, 1)) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (func_0213ff74(*((s32 *) (((s8 *) arg1) + 0x10)), arg0, 0) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 | var_r6) != 0) {
        *((s8 *) (((s8 *) arg0) + 0x4B2)) = 1;
        func_02136d48(0, arg0, 0x220);
    }
    *((s32 *) (((s8 *) arg0) + 0x4B8)) = (s32) (*((s32 *) (((s8 *) arg1) + 0x14)));
    if (arg2 != 0) {
        func_02136d00(arg2, arg0 + 0x220, 0x16U);
    }
    *((u8 *) (((s8 *) arg0) + 0x236)) = (u8) (*((u8 *) (((s8 *) arg1) + 0x18)));
    var_r6                            = func_02140034(*((s32 *) (((s8 *) arg1) + 4))) * 2;
    func_02136d00(*((s32 *) (((s8 *) arg1) + 4)), arg0 + 0x238, (u16) var_r6);
    func_02136d00(*((s32 *) (((s8 *) arg1) + 8)), arg0 + 0x298, 0xC0U);
    *((s8 *) (((s8 *) arg0) + 0x358))  = 1;
    *((s16 *) (((s8 *) arg0) + 0x35A)) = 1;
    *((s16 *) (((s8 *) arg0) + 0x4B0)) = 1;
}
