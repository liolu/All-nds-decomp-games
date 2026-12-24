/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
s32 func_0213a300();                       /* extern */
M2C_UNK func_0213a37c();                   /* extern */
M2C_UNK func_0213a4b8();          /* extern */
M2C_UNK func_0213a7f8();                         /* extern */
s32 func_0213a808();                             /* extern */
s32 func_ov001_022157c4();                  /* extern */
M2C_UNK func_ov001_022158ac();                      /* extern */
extern M2C_UNK data_ov001_0221d968;

void func_ov001_02215830(void) {
    s32 sp0[2];

    M2C_FIELD(&data_ov001_0221d968, s32 *, 4) = func_ov001_022157c4(0x3A, 4);
    if (func_0213a300(sp0) == 0) {
        func_02136a60();
    }
    func_0213a37c(sp0);
    func_0213a4b8(0, 4, M2C_FIELD(&data_ov001_0221d968, s32 *, 4), 5);
    func_0213a7f8(2);
    if (func_0213a808(2) != 0) {
        func_02136a60();
    }
    func_ov001_022158ac();
}
