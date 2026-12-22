/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ffa96c();                            /* extern */
s32 func_020751d4();                    /* extern */
M2C_UNK func_02077c64(); /* extern */
s32 func_02077d44();     /* extern */
M2C_UNK func_02077ea0();                   /* extern */
M2C_UNK func_02078038();                   /* extern */
M2C_UNK func_020b0d6c();                      /* extern */
M2C_UNK func_020b33b8();                            /* extern */
M2C_UNK func_020b3418();                            /* extern */
M2C_UNK func_020d2808();                            /* extern */
M2C_UNK func_020d31f8();                            /* extern */
M2C_UNK func_020d3208();                            /* extern */
M2C_UNK func_020d7724();                            /* extern */
M2C_UNK func_020d7734();                            /* extern */
s32 func_020deef4();                                /* extern */
M2C_UNK func_020def00();       /* extern */
M2C_UNK func_020def70();                            /* extern */
extern M2C_UNK data_02139d3c;

void func_020b0e1c(void *arg0) {
    s32 temp_r0;

    func_020b3418();
    func_020b33b8();
    func_02078038(&data_02139d3c);
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02077c64(&data_02139d3c, 2, 0x10);
            func_02077ea0(&data_02139d3c);
            M2C_FIELD(arg0, s32 *, 8) = 1;
            break;
        case 1:
            func_020b0d6c(arg0);
            break;
        case 2:
            if (func_02077d44(&data_02139d3c, 2, 1) != 0) {
                M2C_FIELD(arg0, s32 *, 4) = 3;
            }
            break;
    }
    if (func_020751d4(M2C_FIELD(&data_02139d3c, s32 *, 8), 0x2F) != 0) {
        func_020def00(func_020deef4(), -1, 0);
        func_020def70();
    }
    func_020d7734();
    func_01ffa96c();
    func_020d7724();
    func_01ffa96c();
    func_020d3208();
    func_020d2808();
    func_020d31f8();
    func_020d2808();
}
