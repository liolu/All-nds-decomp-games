/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020accec();       /* extern */
M2C_UNK func_020acd88();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_020bab14();                          /* extern */
s32 func_020bab24();                          /* extern */
extern M2C_UNK data_02161f70;
extern M2C_UNK data_02161fa8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020b9d30(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020a6b2c(sp8, &data_021ec67c);
    func_020a7514(arg0 + 0x34, sp8);
    func_020a6bcc(sp8);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 == 0) {
        if (func_020b7774(0, 0x14) == 0) {
            func_020accec(arg0 + 0x34, 1, 0xF6, 0);
            M2C_FIELD(arg0, s32 *, 0x20) = 0xA;
        }
    } else if (temp_r0 != 1) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r0 - 1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        func_020acd88(arg0 + 0x34);
    }
    if ((func_020bab14(arg0) == 0) && (func_020bab24(arg0) == 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161fa8));
        func_020b61e8(&data_021ebfe2, 3, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02161f70));
}
