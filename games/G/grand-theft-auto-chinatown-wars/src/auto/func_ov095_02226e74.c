/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b4478();              /* extern */
M2C_UNK func_ov095_02225a0c();           /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228b70;
extern M2C_UNK data_ov095_02228b78;
extern M2C_UNK data_ov095_02228b88;
extern M2C_UNK data_ov095_02228cf0;
extern M2C_UNK data_ov095_02228cf8;

void func_ov095_02226e74(void *arg0) {
    s32 sp10[2];
    s32 temp_r5;
    u32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x77E) == 0) {
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5 = func_020a2a14(sp10, arg0 + 0xA48);
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228b88));
            return;
        }
    }
    func_020b4478(&data_021ebfe8, 0);
    func_020ac32c(&data_021ec67c, 0, 0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x794);
    switch (temp_r0) {
        case 1:
            func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228cf8));
            return;
        case 2:
            func_ov095_02225a0c(arg0 + 0x1C, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228cf0));
            return;
        case 3:
            func_ov095_02225a0c(arg0 + 0x1C, 1);
            func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228b78));
            return;
        case 4:
            func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228b70));
        /* fallthrough */
        default:
            return;
    }
}
