/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af784();       /* extern */
M2C_UNK func_ov050_02222078();                   /* extern */
extern M2C_UNK data_ov050_0222bc04;
extern M2C_UNK data_ov050_0222bc20;

void func_ov050_02221fd8(void *arg0) {
    func_020a72ac(arg0 + 0x38, 0);
    func_020a72ac(arg0 + 0x40, 0);
    func_020a72ac(arg0 + 0x48, 0);
    func_020a72ac(arg0 + 0x50, 0);
    func_020a72ac(arg0 + 0x6C, 0);
    func_ov050_02222078(arg0 + 0x74);
    func_ov050_02222078(arg0 + 0xBC);
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = func_020af6c4(arg0, &data_ov050_0222bc20, 0x46);
        func_020af784(arg0, M2C_FIELD(arg0, s32 *, 0x68), -1, 7);
        M2C_FIELD(arg0, s32 *, 0x68) = func_020af6c4(arg0, &data_ov050_0222bc04, 0x46);
        func_020af784(arg0, M2C_FIELD(arg0, s32 *, 0x68), -1, 7);
        func_02016c80(arg0 + 0x60);
        return;
    }
    func_02016c80(arg0 + 0x58);
}
