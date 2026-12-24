#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();                    /* extern */
M2C_UNK func_0209a9a4();                         /* extern */
M2C_UNK func_0209ab58();                         /* extern */
extern s32 data_020eba5c;
extern M2C_UNK data_020ebacc;

void func_0201d048(s32 arg0) {
    func_0209ab58(arg0 + 4);
    func_0209a4e4(arg0 + 4, &data_020ebacc, 9, 4);
    func_0209a500(arg0 + 4, data_020eba5c);
    func_0209ab58(arg0 + 4);
    func_0209a9a4(arg0 + 4);
}
