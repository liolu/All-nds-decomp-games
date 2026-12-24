/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b44f8(); /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();        /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov108_0222dbf0;

void func_ov108_022260c8(s32 arg0) {
    s32 sp4[2];

    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        if (func_020b7774(0, 0x65) >= 0x32) {
            func_ov108_02225e44(sp4, arg0 + 0x1C);
            func_020b44f8(&data_021ebfe8, sp4, 0xF, 0x46, 0x320);
            func_02016c68(sp4);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dbf0));
    }
}
