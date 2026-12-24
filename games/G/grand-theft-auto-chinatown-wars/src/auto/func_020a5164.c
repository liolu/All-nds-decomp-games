/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a53d8();                      /* extern */
s32 func_020a5404();                          /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02162400;
extern M2C_UNK data_02162408;
extern M2C_UNK data_0216257c;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020a5164(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_02016cf0(arg0, &data_0216257c);
    func_020a53d8(arg0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02162400));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    if ((func_020a5404(arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0x5FC) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162408));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
    }
}
