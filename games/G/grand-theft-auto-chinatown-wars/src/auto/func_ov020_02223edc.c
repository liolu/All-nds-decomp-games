/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov020_02225240();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227568;
extern M2C_UNK data_ov020_02227570;

void func_ov020_02223edc(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a6c54(sp0, arg0 + 0x70C);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        if (func_ov020_02225240(arg0) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227570));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x764) = (s32) (M2C_FIELD(arg0, s32 *, 0x764) + 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227568));
    }
}
