/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a4e98();   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov050_02225340();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov050_0222b370;
extern M2C_UNK data_ov050_0222b388;

void func_ov050_022252b8(void *arg0) {
    s32 sp4[2];
    s32 temp_r0;
    s32 var_r5;

    func_020abcc4(sp4, &data_021ec67c);
    if (func_020a74d8(sp4) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp4);
    if (var_r5 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0 == 0) {
            if (func_020a4e98(&data_ov000_02217fe0, 0x4C2, 1, 0, 1) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
                return;
            }
            func_ov050_02225340(arg0, 0x1E);
            return;
        }
        if (temp_r0 > 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b388));
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b370));
    }
}
