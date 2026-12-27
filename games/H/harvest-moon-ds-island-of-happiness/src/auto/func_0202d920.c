#include "m2c.h"

M2C_UNK func_0201a67c(); /* extern */
M2C_UNK func_0201aa18();                      /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_0202d9ac();                   /* extern */
extern void *data_020f2708;
extern M2C_UNK data_020f270c;
extern M2C_UNK data_020f2b30;
extern M2C_UNK func_0202d9c0;

void func_0202d920(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    if (data_020f2708 == NULL) {
        data_020f2708 = arg0;
        func_0202d9ac(arg0 + 0xC4);
        func_0202d9ac(&data_020f270c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0201a67c(arg0, &func_0202d9c0, arg0, &data_020f2b30, 0x400, 0x14);
        func_0201aa18(arg0);
    }
    func_0201c060(temp_r4);
}
