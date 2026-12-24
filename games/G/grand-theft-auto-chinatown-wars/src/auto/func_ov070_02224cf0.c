/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a7758();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov070_02224d8c();                          /* extern */
M2C_UNK func_ov070_02224da0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f6b0;
extern M2C_UNK data_ov070_0222f6b8;
extern M2C_UNK data_ov070_0222f6c0;

void func_ov070_02224cf0(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a6c54(sp8, arg0 + 0xAC);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f6c0));
        return;
    }
    if (func_020a7758(arg0 + 0xAC) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f6b8));
        return;
    }
    if (func_ov070_02224d8c() > (s32) (M2C_FIELD(arg0, s32 *, 0xDC) + 0xF0)) {
        func_ov070_02224da0(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f6b0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
