/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7db4();                         /* extern */
s32 func_020a7df8();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020adae0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020afa3c();                    /* extern */
M2C_UNK func_020afc48();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7bc4();              /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c13d4();              /* extern */
extern M2C_UNK data_021622c8;
extern M2C_UNK data_021622d0;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b0c34(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_020afa3c(arg0, 0);
    func_020adae0(&data_021ec67c, 0);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 0);
    }
    func_020abcc4(sp10, &data_021ec67c);
    temp_r4 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r4 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b7bc4(sp8, 0);
        func_02016c74(sp8);
    }
    if (func_020a7df8(arg0 + 0x48) != 2) {
        func_020afc48(arg0, 0);
        func_020a7db4(arg0 + 0x48);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_021622d0));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020a719c(&data_021ec67c, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_021622c8));
}
