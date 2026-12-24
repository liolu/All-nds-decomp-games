/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
s32 func_ov108_02225e38();                    /* extern */
M2C_UNK func_ov108_02225e44();     /* extern */
extern M2C_UNK data_ov108_0222dfc0;
extern M2C_UNK data_ov108_0222dfd0;
extern M2C_UNK data_ov108_0222dfe0;
extern M2C_UNK data_ov108_0222dff0;
extern M2C_UNK data_ov108_0222e000;

void func_ov108_022282dc(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x180);
    switch (temp_r1) {
        case 0:
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222e000));
            return;
        case 1:
            func_ov108_02225e44(sp10, arg0 + 0x1C);
            func_020ac2f0(sp10, 0xA);
            func_02016c68(sp10);
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dff0));
            return;
        case 2:
            if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
                func_ov108_02225e44(sp8, arg0 + 0x1C);
                func_020b7848(sp0, arg0 + 0xEC);
                func_020abe58(sp8, sp0, -1, 0);
                func_02016c74(sp0);
                func_02016c68(sp8);
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dfe0));
            return;
        case 3:
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dfd0));
            return;
        case 4:
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dfc0));
        /* fallthrough */
        default:
            return;
    }
}
