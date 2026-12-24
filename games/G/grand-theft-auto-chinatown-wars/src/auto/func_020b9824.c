/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_02161ff8;

void func_020b9824(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020af454();
    func_020a3b24(1, 1);
    func_020a239c(func_020a1988(0), 1);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x2C, spC);
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    if (func_02016cd0(arg0 + 0xD0) != 0) {
        func_02016c80(arg0 + 0xD0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02161ff8));
}
