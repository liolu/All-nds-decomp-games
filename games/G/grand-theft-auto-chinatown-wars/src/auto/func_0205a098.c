/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();                  /* extern */
M2C_UNK func_02053820();      /* extern */
M2C_UNK func_02053b54();                            /* extern */
extern M2C_UNK data_027e0154;
extern M2C_UNK func_0205b320;
extern M2C_UNK func_0205b384;
extern M2C_UNK func_0205b3d8;
extern M2C_UNK func_0205b528;

void func_0205a098(void *arg0) {
    u32 var_r1;
    s32 var_r2;

    func_02053b54();
    M2C_FIELD(arg0, s32 *, 0x94) = func_020013c4(&data_027e0154, M2C_FIELD(arg0, u8 *, 0x91) * 4);
    var_r1                       = 0;
    if (var_r1 < (u32) M2C_FIELD(arg0, u8 *, 0x91)) {
        var_r2 = 0;
        do {
            var_r1 += 1;
            *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x94) + var_r2) = 0;
            var_r2 += 4;
        } while (var_r1 < (u32) M2C_FIELD(arg0, u8 *, 0x91));
    }
    if (M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB8) = 0x180;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    func_02053820(arg0, 0xB, &func_0205b320);
    func_02053820(arg0, 0x10, &func_0205b384);
    func_02053820(arg0, 0xD, &func_0205b3d8);
    func_02053820(arg0, 0xE, &func_0205b528);
    func_02053820(arg0, 0x11, &func_0205b3d8);
    func_02053820(arg0, 0x12, &func_0205b528);
}
