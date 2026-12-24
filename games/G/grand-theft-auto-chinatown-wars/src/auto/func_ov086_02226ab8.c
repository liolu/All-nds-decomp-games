/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov086_02225914();     /* extern */
M2C_UNK func_ov086_02226b14(); /* extern */
extern M2C_UNK data_ov086_02229ff8;

void func_ov086_02226ab8(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x1C4) == 0) {
        func_ov086_02225914(sp8, arg0 + 0x1C);
        func_020b400c(sp0, sp8);
        func_ov086_02226b14(arg0 + 0x15C, sp0, 0x96, 0x12C);
        func_020a2660(sp0);
        func_02016c68(sp8);
        M2C_FIELD(arg0, s8 *, 0x10A) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229ff8));
    }
}
