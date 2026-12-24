#include "m2c.h"

M2C_UNK func_02020fb8(s32);                         /* extern */
M2C_UNK func_02056b20();                            /* extern */
M2C_UNK func_020584b8(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_02058580(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0205fe40(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02065d58(M2C_UNK *);                   /* extern */
M2C_UNK func_0206e9a0(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_020c3b24;
extern M2C_UNK data_020c3f54;
extern M2C_UNK data_020c4328;

void func_0206f9d0(void *arg0) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020584b8(&data_020c3b24, var_r6, 0);
        func_02056b20();
        func_02058580(&data_020c3b24, var_r6);
        var_r6 += 1;
    } while (var_r6 < 0x29);
    func_0206e9a0(arg0, 1, 0);
    func_02065d58(&data_020c4328);
    func_02020fb8(M2C_FIELD(arg0, s32 *, 0x11C));
    func_0205fe40(&data_020c3f54, 0xD528485D);
}
