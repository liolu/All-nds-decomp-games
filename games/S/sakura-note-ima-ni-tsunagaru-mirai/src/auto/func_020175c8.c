#include "m2c.h"

M2C_UNK func_0200d500(); /* extern */
M2C_UNK func_0200d7d8();                      /* extern */
s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
M2C_UNK func_02017654();                   /* extern */
extern void *data_020a8a88;
extern M2C_UNK data_020a8a8c;
extern M2C_UNK data_020a8eb0;
extern M2C_UNK func_02017668;

void func_020175c8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200e9a4();
    if (data_020a8a88 == NULL) {
        data_020a8a88 = arg0;
        func_02017654(arg0 + 0xC4);
        func_02017654(&data_020a8a8c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0200d500(arg0, &func_02017668, arg0, &data_020a8eb0, 0x400, 0x14);
        func_0200d7d8(arg0);
    }
    func_0200e9b8(temp_r4);
}
