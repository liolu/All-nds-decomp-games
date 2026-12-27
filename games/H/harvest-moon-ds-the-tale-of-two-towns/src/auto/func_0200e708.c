/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201045c();                                /* extern */
M2C_UNK func_ov001_02131f3c();                      /* extern */
s32 func_ov001_02132110();                          /* extern */
M2C_UNK func_ov003_02295418();          /* extern */
M2C_UNK func_ov003_02297cf4(); /* extern */
M2C_UNK func_ov003_02297dc4(); /* extern */
M2C_UNK func_ov003_0229934c(); /* extern */
M2C_UNK func_ov003_02299474(); /* extern */
M2C_UNK func_ov003_022a3dfc();    /* extern */
extern M2C_UNK data_0203b4a8;
extern M2C_UNK data_0203b4b8;
extern M2C_UNK data_0203b4c8;
extern M2C_UNK data_0203b4d8;
extern M2C_UNK data_0203b4e8;
extern M2C_UNK data_0203b4f8;
extern M2C_UNK data_0203b508;
extern M2C_UNK data_0203b518;
extern M2C_UNK data_0203b528;
extern M2C_UNK data_0203b538;
extern M2C_UNK data_0203b548;
extern M2C_UNK data_0203b568;
extern M2C_UNK data_0203b588;
extern M2C_UNK data_0203b5c8;
extern M2C_UNK data_0204fc70;
extern M2C_UNK data_0204fc72;
extern M2C_UNK data_0204fcaa;
extern M2C_UNK data_0205ca90;
extern M2C_UNK func_02011078;
extern M2C_UNK func_02011220;
extern M2C_UNK func_02011274;
extern M2C_UNK func_020115e8;
extern M2C_UNK func_02011710;

void func_0200e708(void) {
    if (func_0201045c() == 0) {
        func_ov001_02131f3c();
        func_ov003_02295418(func_ov001_02132110(), 0x60);
        func_ov003_02297dc4(0, 4, &func_02011078, 0, &func_02011274, 0, 0, 0, 0);
    } else {
        func_ov003_02299474(0, &data_0203b4a8, &data_0203b4b8);
        func_ov003_02299474(0, &data_0203b4c8, &data_0203b4d8);
        func_ov003_0229934c(0, &data_0203b4e8, &data_0203b4f8);
        func_ov003_0229934c(0, &data_0203b508, &data_0203b518);
        func_ov003_0229934c(0, &data_0203b528, &data_0203b538);
        func_ov003_0229934c(0, &data_0203b548, &data_0204fcaa);
        func_ov003_0229934c(0, &data_0203b568, &data_0204fc72);
        func_ov003_0229934c(0, &data_0203b588, &data_0204fc70);
        func_ov001_02131f3c();
        func_ov003_02297cf4(0, 4, &data_0203b5c8, &func_02011220, 0, 0, 0, &func_020115e8, 0, 0, 0, 0);
    }
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 0xB;
    func_ov003_022a3dfc(&func_02011710, 0);
    M2C_FIELD(&data_0205ca90, s32 *, 0x418) = 0;
}
