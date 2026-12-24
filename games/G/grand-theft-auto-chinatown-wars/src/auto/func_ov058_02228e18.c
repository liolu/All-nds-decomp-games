/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov058_02225814();     /* extern */
extern M2C_UNK data_ov058_0222d980;
extern M2C_UNK data_ov058_0222d988;
extern M2C_UNK data_ov058_0222d990;
extern M2C_UNK data_ov058_0222d998;

void func_ov058_02228e18(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x18C);
    switch (temp_r1) {
        case 0:
            func_ov058_02225814(sp8, arg0 + 0x1C);
            func_020b7848(sp0, arg0 + 0xFC);
            func_020abe58(sp8, sp0, 0, 0);
            func_02016c74(sp0);
            func_02016c68(sp8);
            func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d998));
            return;
        case 1:
            func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d990));
            return;
        case 2:
            func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d988));
            return;
        case 3:
            func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d980));
        /* fallthrough */
        default:
            return;
    }
}
