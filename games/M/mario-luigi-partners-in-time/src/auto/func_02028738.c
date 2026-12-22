/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02028674();                            /* extern */
M2C_UNK func_020286d4();                            /* extern */
s32 func_020425f8();                                /* extern */
M2C_UNK func_02042c28();                         /* extern */
M2C_UNK func_0204326c();                            /* extern */
extern s8 data_0205e300;
extern M2C_UNK *data_0205e304;
extern s32 data_0205e308;
extern M2C_UNK *data_0205e318;
extern s32 data_0205e31c;
extern s32 data_0205e320;
extern M2C_UNK *data_0205e324;
extern M2C_UNK func_02028350;
extern M2C_UNK func_0202886c;
extern M2C_UNK func_02028894;
extern M2C_UNK func_020288bc;
extern M2C_UNK func_020288e4;

void func_02028738(s32 arg0) {
    if (data_0205e320 != 0) {
        return;
    }
    if (func_020425f8() == 0) {
        func_0204326c();
    }
    data_0205e31c = -3;
    func_020286d4();
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02042c28(0x901);
            data_0205e304 = &func_020288e4;
            data_0205e318 = &func_020288bc;
            break;
        case 1:
            func_02042c28(0xD01);
            data_0205e304 = &func_020288e4;
            data_0205e318 = &func_020288bc;
            break;
        case 2:
            func_02042c28(0x1202);
            data_0205e304 = &func_02028894;
            data_0205e318 = &func_0202886c;
            break;
    }
    func_02028674();
    data_0205e324 = &func_02028350;
    data_0205e300 = 0;
    data_0205e308 = 0;
    data_0205e320 = 1;
}
