/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aae6c();                   /* extern */
M2C_UNK func_020aae9c();    /* extern */
M2C_UNK func_020aaf64();    /* extern */
M2C_UNK func_020ab5bc();                   /* extern */
M2C_UNK func_020abad8();              /* extern */
M2C_UNK func_020c1060();              /* extern */
M2C_UNK func_ov052_022225e0();                   /* extern */
M2C_UNK func_ov052_02222648();                   /* extern */
M2C_UNK func_ov052_02222660();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov052_02222558(s32 arg0) {
    func_020aaf64(&data_021ebfe3, 0x38C, 0x55A, 0x4FC);
    func_020abad8(&data_021ebfe3, 3);
    func_020ab5bc(&data_021ebfe3);
    func_ov052_022225e0(arg0);
    func_020aae6c(&data_021ebfe3);
    func_020aae9c(&data_021ebfe3, 0x3DB, 0x32, 0);
    func_020aae9c(&data_021ebfe3, 0x3E1, 0x32, 0);
    func_020aae9c(&data_021ebfe3, 0x3E5, 0x32, 0);
    func_020c1060(&data_021ebfe9, 0);
    func_ov052_02222648(arg0 + 0x348);
    func_ov052_02222660(arg0 + 0x1E8);
}
