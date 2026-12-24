/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200566c();
void func_02005cd8();
void func_02005680();
void func_02051704();
s32 func_02051660();
void func_02051644();
void func_020a6b54();
extern s32 data_020dff10;

s32 func_02053f24(s32 arg0) {
    s32 var_r4;
    s32 temp_r7;

    if (func_0200566c(arg0 + 0x10) == 0) {
        func_02005cd8(data_020dff10, 0, 1);
        func_02005680(arg0 + 0x10);
    }
    func_02051704(M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_02051660(data_020dff10);
    var_r4        = 0;
    data_020dff10 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            temp_r7 = M2C_FIELD(arg0, s32 *, 4) + var_r4 * 0x370;
            func_02051644(M2C_FIELD(temp_r7, s32 *, 0x200));
            func_02051644(M2C_FIELD(temp_r7, s32 *, 0x1FC));
            func_02051644(M2C_FIELD(temp_r7, s32 *, 0x20C));
            func_02051644(M2C_FIELD(temp_r7, s32 *, 0x208));
            func_02051660(M2C_FIELD(temp_r7, s32 *, 0x1C4));
            func_02051660(M2C_FIELD(temp_r7, s32 *, 0x20));
            func_02051704(M2C_FIELD(temp_r7, s32 *, 0x204));
            if ((M2C_FIELD(temp_r7, u8 *, 0x36C) != 0) && (M2C_FIELD(temp_r7, u8 *, 0x36F) != 0)) {
                func_020a6b54(M2C_FIELD(temp_r7, s32 *, 0x1C));
            }
            func_02051704(M2C_FIELD(temp_r7, s32 *, 0x1C));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_02051704(M2C_FIELD(arg0, s32 *, 8));
    func_02051644(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
