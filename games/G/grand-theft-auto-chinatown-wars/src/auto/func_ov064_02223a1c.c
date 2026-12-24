/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov064_02223aa0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_022260d8;
extern M2C_UNK data_ov064_022260e0;
extern M2C_UNK data_ov064_022260e8;

void func_ov064_02223a1c(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a2a14(sp0, arg0 + 0x37C);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_022260e8));
        return;
    }
    func_020a8444(&data_021ec7a8);
    func_ov064_02223aa0(arg0);
    M2C_FIELD(arg0, s8 *, 0xBA) = 1;
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_022260e0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022260d8));
}
