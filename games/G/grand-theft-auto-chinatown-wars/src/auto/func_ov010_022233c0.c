/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();           /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov010_02221c64();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224500;
extern M2C_UNK data_ov010_02224508;

void func_ov010_022233c0(void *arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    if ((M2C_FIELD(arg0, u8 *, 0xC5) == 0) && (func_ov010_02221c64(arg0), (func_020ada1c(&data_021ec67c) == 0)) &&
        (M2C_FIELD(arg0, s32 *, 0x1D0) == 0)) {
        var_r4 = 0;
        var_r6 = 1;
        if (M2C_FIELD(arg0, u8 *, 0xC4) == 0) {
            var_r7 = 0;
            if (func_020a74d8(arg0 + 0x1C) != 0) {
                func_020abcc4(sp0, arg0 + 0x1C);
                var_r4 = 1;
                if (func_020a74d8(sp0) != 0) {
                    var_r7 = 1;
                }
            }
            if (var_r7 == 0) {
                var_r6 = 0;
            }
        }
        if (var_r4 != 0) {
            func_02016c74(sp0);
        }
        if (var_r6 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1D0) = 6;
            func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224508));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224500));
    }
}
