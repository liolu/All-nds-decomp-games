/* compiler: 1.2/sp3 */
#include "m2c.h"

s64 func_020676cc();
s32 func_020a661c();
s32 func_020516e4();
void func_02007b24();
s32 func_020b7b30();
void func_02005ec8();
void func_02005710();
void func_02005568();
s32 func_020516a0();                             /* extern */
s64 func_02051720();                    /* extern */
extern M2C_UNK data_020cf028;
extern s32 data_020dff10;
extern M2C_UNK func_02052824;

s32 func_02054038(s32 arg0, s32 arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s64 temp_ret;
    s64 temp_ret_2;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r9;
    s32 var_r8;
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 4) = func_020516a0(arg1 * 0x370);
    temp_ret                  = func_020676cc(&data_020cf028, 0x10);
    var_r1                    = (s32) (temp_ret >> 32);
    M2C_FIELD(arg0, s32 *, 8) = (s32) temp_ret;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    spC                       = 0;
    if (arg1 > 0) {
        var_r8 = 0;
        sp10   = 0;
        sp14   = 0;
        do {
            temp_r9                         = M2C_FIELD(arg0, s32 *, 4) + var_r8;
            temp_ret_2                      = func_02051720(func_020a661c(), 4);
            M2C_FIELD(temp_r9, s32 *, 0x1C) = (s32) temp_ret_2;
            M2C_FIELD(temp_r9, s32 *, 0x20) = func_020516e4(0x10, (s32) (temp_ret_2 >> 32));
            func_02007b24(M2C_FIELD(temp_r9, s32 *, 0x20), sp10, 0x10);
            temp_r1_2                        = M2C_FIELD(temp_r9, s32 *, 0x20);
            *(M2C_UNK *) temp_r1_2           = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_r9, s32 *, 0x1C4) = func_020516e4(0x30);
            func_02007b24(M2C_FIELD(temp_r9, s32 *, 0x1C4), sp14, 0x30);
            M2C_FIELD(M2C_FIELD(temp_r9, s32 *, 0x1C4), s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_r9, s32 *, 0x204)                         = func_02051720(func_020b7b30(), 4);
            M2C_FIELD(temp_r9, s32 *, 0x208)                         = func_020516a0(0x4000);
            M2C_FIELD(temp_r9, s32 *, 0x20C)                         = func_020516a0(0x100);
            M2C_FIELD(temp_r9, s32 *, 0x1FC)                         = func_020516a0(0x4000);
            M2C_FIELD(temp_r9, s32 *, 0x200)                         = func_020516a0(0x100);
            var_r8 += 0x370;
            var_r1 = spC + 1;
            spC    = var_r1;
        } while (var_r1 < arg1);
    }
    temp_r0       = func_020516e4(0x14, var_r1);
    data_020dff10 = temp_r0;
    func_02005ec8(temp_r0, arg0 + 0xA8, 0x10);
    M2C_FIELD(arg0, s32 *, 0xA4) = func_02051720(0x4000, 0);
    func_02005710(arg0 + 0x10, &func_02052824, 0, M2C_FIELD(arg0, s32 *, 0xA4) + 0x4000, 0x4000, 0x14);
    func_02005568(arg0 + 0x10);
    return arg0;
}
