/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s64 _s32_div_f();
void func_0202ad64();
void func_02000f2c();
extern s8 data_020e834c;
extern s8 data_020e8350;
extern s32 data_020e8354;
extern M2C_UNK func_0202cac4;

s32 func_0202caf0(void) {
    s64 temp_ret;
    s8 var_r0;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(temp_r0, s16 *, 0x1C) == 0) {
        data_020e8354                        = 1;
        M2C_FIELD(temp_r0, s16 *, 0x1C)      = 1;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x14) = &func_0202cac4;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x22) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0x1C) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x1C) + 1);
        temp_ret = _s32_div_f((s32) M2C_FIELD(temp_r0, s16 *, 0x1C), (s32) M2C_FIELD(temp_r0, s16 *, 0x22));
        if ((s32) (temp_ret >> 32) != 0) {
            return temp_ret;
        }
    }
    data_020e834c -= 1;
    data_020e8350 -= 1;
    func_0202ad64(&data_020e834c, -0x10, 0x10);
    func_0202ad64(&data_020e8350, -0x10, 0x10);
    func_02000f2c(0x0400006C, data_020e834c);
    func_02000f2c(0x0400106C, data_020e8350);
    var_r0 = data_020e834c;
    if ((s32) var_r0 <= 0) {
        var_r0                          = 1;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    }
    return (s32) var_r0;
}
