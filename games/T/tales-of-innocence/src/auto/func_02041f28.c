/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02041f8c();                   /* extern */
M2C_UNK func_02056a60(); /* extern */
M2C_UNK func_02056e00();                      /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */
extern void *data_021075e8;
extern M2C_UNK data_021075ec;
extern M2C_UNK data_02107a10;
extern M2C_UNK func_02041f98;

void func_02041f28(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020587c4();
    if (data_021075e8 == NULL) {
        data_021075e8 = arg0;
        func_02041f8c(arg0 + 0xC4);
        func_02041f8c(&data_021075ec);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02056a60(arg0, &func_02041f98, arg0, &data_02107a10, 0x400, 0x14);
        func_02056e00(arg0);
    }
    func_020587d8(temp_r4);
}
