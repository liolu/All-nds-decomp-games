/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020ad0d0();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
M2C_UNK func_020b8618();                 /* extern */
M2C_UNK func_020b89f4();                      /* extern */
M2C_UNK func_ov044_02221004();             /* extern */
M2C_UNK func_ov044_02221328();           /* extern */
s32 func_ov044_02221480();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov044_02225528;

void func_ov044_02220f58(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x68) = 5;
    func_020b7b9c(arg0 + 0x2C, 0);
    func_020b89f4(arg0 + 0x2C);
    func_020b8618(arg0 + 0x2C, 1);
    func_020a75ac(arg0 + 0x2C, 2);
    func_020a71f4(arg0 + 0x2C, 0);
    if (func_ov044_02221480(arg0) != 0) {
        func_020a75ac(arg0 + 0x24, 0);
        func_020a71f4(arg0 + 0x24, 1);
        func_020ad0d0(arg0 + 0x24, 1, 0, 1);
    }
    func_ov044_02221328(arg0, 1);
    func_020aa758(sp8, arg0 + 0x34);
    func_ov044_02221004(sp8);
    func_020aa800(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_02225528));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
