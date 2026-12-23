/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a6c14();                   /* extern */
M2C_UNK func_020ad470(); /* extern */
M2C_UNK func_020ad674();                      /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */
extern void *data_020f2768;
extern M2C_UNK data_020f276c;
extern M2C_UNK data_020f2b90;
extern M2C_UNK func_020a6c20;

void func_020a6bb0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020ae970();
    if (data_020f2768 == NULL) {
        data_020f2768 = arg0;
        func_020a6c14(arg0 + 0xC4);
        func_020a6c14(&data_020f276c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020ad470(arg0, &func_020a6c20, arg0, &data_020f2b90, 0x400, 0x14);
        func_020ad674(arg0);
    }
    func_020ae984(temp_r4);
}
