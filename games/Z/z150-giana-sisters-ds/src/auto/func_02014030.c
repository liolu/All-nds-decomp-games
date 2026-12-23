/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014094();                   /* extern */
M2C_UNK func_0201a350(); /* extern */
M2C_UNK func_0201a554();                      /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
extern void *data_02063768;
extern M2C_UNK data_0206376c;
extern M2C_UNK data_02063b90;
extern M2C_UNK func_020140a0;

void func_02014030(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0201b928();
    if (data_02063768 == NULL) {
        data_02063768 = arg0;
        func_02014094(arg0 + 0xC4);
        func_02014094(&data_0206376c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0201a350(arg0, &func_020140a0, arg0, &data_02063b90, 0x400, 0x14);
        func_0201a554(arg0);
    }
    func_0201b93c(temp_r4);
}
