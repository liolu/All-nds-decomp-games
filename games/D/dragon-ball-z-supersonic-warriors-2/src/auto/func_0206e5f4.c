/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0206542c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0206544c(M2C_UNK);                     /* extern */
s32 func_0206545c(M2C_UNK);                         /* extern */
M2C_UNK func_020661f4(M2C_UNK);                     /* extern */
M2C_UNK func_02066204(u8);                          /* extern */
M2C_UNK func_02066214(u8);                          /* extern */
M2C_UNK func_02066764();                            /* extern */
M2C_UNK func_0206d094(M2C_UNK);                     /* extern */
s32 func_0206d0a4();                                /* extern */
M2C_UNK func_0206ea8c();                            /* extern */
M2C_UNK func_0206ef3c();                            /* extern */
M2C_UNK func_0206f1b4();                            /* extern */
M2C_UNK func_0206f59c();                            /* extern */
extern M2C_UNK data_020d3950;

void func_0206e5f4(void) {
    if (func_0206545c(5) != -1) {
        func_0206544c(5);
        func_0206542c(2, -1);
        func_020661f4(0);
        func_0206d094(1);
    } else if ((func_0206545c(5) == -1) && (func_0206545c(4) != -1)) {
        func_0206544c(4);
        func_0206542c(1, -1);
        func_02066204(0U);
        func_0206d094(1);
    } else if ((func_0206545c(4) == -1) && (func_0206545c(3) != -1)) {
        func_0206544c(3);
        func_0206542c(0, -1);
        func_02066214(0U);
        func_0206d094(1);
    } else if ((func_0206545c(3) == -1) && (func_0206545c(2) != -1)) {
        func_0206544c(2);
        func_0206542c(2, -1);
        func_020661f4(0);
        func_02066204(*((u8 *) ((s8 *) &data_020d3950 + (func_0206545c(1) * 0x1C))));
        func_02066214(*((u8 *) ((s8 *) &data_020d3950 + (func_0206545c(0) * 0x1C))));
        func_0206d094(0);
    } else if ((func_0206545c(2) == -1) && (func_0206545c(1) != -1)) {
        func_0206544c(1);
        func_0206542c(1, -1);
        func_02066204(0U);
        func_02066214(*((u8 *) ((s8 *) &data_020d3950 + (func_0206545c(0) * 0x1C))));
        func_0206d094(0);
    } else if ((func_0206545c(1) == -1) && (func_0206545c(0) != -1)) {
        func_0206544c(0);
        func_0206542c(0, -1);
        func_02066214(0U);
        func_0206d094(0);
    }
    if (func_0206d0a4() == 0) {
        func_02066764();
        func_0206f1b4();
    } else {
        func_02066764();
        func_0206ef3c();
    }
    func_0206ea8c();
    func_0206f59c();
}
