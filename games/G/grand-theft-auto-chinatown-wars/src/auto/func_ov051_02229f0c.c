/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov051_02226e14();                /* extern */
M2C_UNK func_ov051_02228d68();                /* extern */
M2C_UNK func_ov051_0222961c();                /* extern */
M2C_UNK func_ov051_02229684();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dba8;
extern M2C_UNK data_ov051_0222e218;
extern M2C_UNK data_ov051_0222e230;

void func_ov051_02229f0c(void *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x44, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov051_02226e14(arg0);
        func_ov051_02228d68(arg0 + 0x4D8);
        if (((s32) M2C_FIELD(arg0, s32 *, 0x232C) > 4) && (M2C_FIELD(arg0, u8 *, 0x202) != 0)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dba8));
            return;
        }
        func_ov051_0222961c(arg0 + 0x42C);
        func_ov051_02229684(arg0 + 0x42C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e218));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e230));
}
