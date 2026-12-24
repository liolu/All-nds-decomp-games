/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov106_02223358();                          /* extern */
s32 func_ov106_02223d54();                    /* extern */
M2C_UNK func_ov106_02224fbc();             /* extern */
extern M2C_UNK data_ov106_02225e00;
extern M2C_UNK data_ov106_02226390;
extern M2C_UNK data_ov106_02226398;

void func_ov106_02223ccc(void *arg0) {
    s32 sp0[2];

    if ((func_ov106_02223358() != 0) && (func_ov106_02223d54(arg0) != 6) && (func_ov106_02223d54(arg0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x5C) =
            (s32) * ((M2C_UNK *) ((s8 *) &data_ov106_02225e00 + (M2C_FIELD(arg0, s32 *, 0x50) * 4)));
        func_ov106_02224fbc(sp0);
        func_020abc28(arg0 + 0x24, sp0);
        func_02016c68(sp0);
        M2C_FIELD(arg0, s8 *, 0x65) = 1;
        if ((func_ov106_02223d54(arg0) == 3) || (func_ov106_02223d54(arg0) == 7)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226398));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226390));
    }
}
