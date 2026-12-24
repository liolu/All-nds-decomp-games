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
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228ac8;
extern M2C_UNK data_ov054_02228ad0;
extern M2C_UNK data_ov054_02228ad8;

void func_ov054_02226438(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a6c54(sp0, arg0 + 0x1C8);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3B6) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x3B9) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228ad8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228ad0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228ac8));
}
