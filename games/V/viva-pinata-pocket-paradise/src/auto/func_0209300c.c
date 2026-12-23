/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208a780(); /* extern */
M2C_UNK func_0208a994();                      /* extern */
M2C_UNK func_02093070();                   /* extern */
extern void *data_020d738c;
extern M2C_UNK data_020d7390;
extern M2C_UNK data_020d77b4;
extern M2C_UNK func_0209307c;

void func_0209300c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_01fff934();
    if (data_020d738c == NULL) {
        data_020d738c = arg0;
        func_02093070(arg0 + 0xC4);
        func_02093070(&data_020d7390);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0208a780(arg0, &func_0209307c, arg0, &data_020d77b4, 0x400, 0x14);
        func_0208a994(arg0);
    }
    func_01fff948(temp_r4);
}
