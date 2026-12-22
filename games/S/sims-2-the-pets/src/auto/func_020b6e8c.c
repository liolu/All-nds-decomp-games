/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6e78();                   /* extern */
M2C_UNK func_020bb7fc();                      /* extern */
M2C_UNK func_020bba44(); /* extern */
s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
extern void *data_0213c288;
extern M2C_UNK data_0213c28c;
extern M2C_UNK data_0213c6b0;
extern M2C_UNK func_020b6d8c;

void func_020b6e8c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd5c();
    if (data_0213c288 == NULL) {
        data_0213c288 = arg0;
        func_020b6e78(arg0 + 0xC4);
        func_020b6e78(&data_0213c28c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020bba44(arg0, &func_020b6d8c, arg0, &data_0213c6b0, 0x400, 0x14);
        func_020bb7fc(arg0);
    }
    func_020bcd70(temp_r4);
}
