/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov099_0222292c();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228498;
extern M2C_UNK data_ov099_022284a0;

void func_ov099_02222948(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov099_0222292c(arg0 + 0x1C) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        temp_r4 = func_020a6c54(sp8, arg0 + 0xAC);
        func_02016c74(sp8);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov099_022284a0));
            return;
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228498));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
