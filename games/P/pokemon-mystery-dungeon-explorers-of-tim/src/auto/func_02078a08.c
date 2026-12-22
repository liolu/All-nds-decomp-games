/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206c290();                      /* extern */
M2C_UNK func_0206c624(); /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
M2C_UNK func_020789f4();                   /* extern */
extern void *data_022baea8;
extern M2C_UNK data_022baeac;
extern M2C_UNK data_022bb2d0;
extern M2C_UNK func_02078908;

void func_02078a08(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0206e7fc();
    if (data_022baea8 == NULL) {
        data_022baea8 = arg0;
        func_020789f4(arg0 + 0xC4);
        func_020789f4(&data_022baeac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0206c624(arg0, &func_02078908, arg0, &data_022bb2d0, 0x400, 0x14);
        func_0206c290(arg0);
    }
    func_0206e810(temp_r4);
}
