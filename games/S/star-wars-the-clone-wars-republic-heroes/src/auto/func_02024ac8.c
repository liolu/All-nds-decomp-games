/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022758();                      /* extern */
M2C_UNK func_02080ca0();              /* extern */
M2C_UNK func_02080e08();                      /* extern */
extern M2C_UNK data_020c4130;

void *func_02024ac8(void *arg0) {
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 0xAC));
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 0xB0));
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 0xB4));
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 0xB8));
    func_02080e08(arg0 + 0x94);
    func_02022758(arg0 + 0x64);
    func_02022758(arg0 + 0x44);
    func_02022758(arg0 + 0x24);
    func_02022758(arg0 + 4);
    return arg0;
}
