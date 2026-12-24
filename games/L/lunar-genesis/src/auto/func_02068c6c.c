/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020688a0(M2C_UNK);                     /* extern */
M2C_UNK func_02069704(M2C_UNK);                     /* extern */
s32 func_0206d554();                                /* extern */
M2C_UNK func_0206d5b4();                            /* extern */
s32 func_0206e02c();                                /* extern */
s32 func_020834fc(M2C_UNK *);                       /* extern */
extern M2C_UNK func_0206e238;

void func_02068c6c(void) {
    do {
        func_0206d5b4();
    } while (func_020834fc(&func_0206e238) != 2);
    func_02069704(0);
    func_020688a0(0xA);
    do {
    loop_3:
        if (func_0206e02c() != 1) {
            goto loop_3;
        }
    } while (func_0206d554() != 1);
}
