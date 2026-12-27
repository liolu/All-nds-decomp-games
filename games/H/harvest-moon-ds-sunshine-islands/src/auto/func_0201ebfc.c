#include "m2c.h"

M2C_UNK func_02016bfc(); /* extern */
M2C_UNK func_02016ec0();                      /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */
M2C_UNK func_0201ec88();                   /* extern */
extern void *data_020d2b28;
extern M2C_UNK data_020d2b2c;
extern M2C_UNK data_020d2f50;
extern M2C_UNK func_0201ec9c;

void func_0201ebfc(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02017dbc();
    if (data_020d2b28 == NULL) {
        data_020d2b28 = arg0;
        func_0201ec88(arg0 + 0xC4);
        func_0201ec88(&data_020d2b2c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02016bfc(arg0, &func_0201ec9c, arg0, &data_020d2f50, 0x400, 0x14);
        func_02016ec0(arg0);
    }
    func_02017dd0(temp_r4);
}
