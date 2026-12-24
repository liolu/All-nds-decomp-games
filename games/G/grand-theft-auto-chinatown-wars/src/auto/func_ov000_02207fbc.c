/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a33bc();    /* extern */
s32 func_020a845c(); /* extern */
M2C_UNK func_020a8808();              /* extern */
M2C_UNK func_020af13c();                    /* extern */
M2C_UNK func_020b3d30();         /* extern */
M2C_UNK func_ov000_0220803c();                /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02213f04;
extern M2C_UNK data_ov000_02217fe0;

void func_ov000_02207fbc(void *arg0, s32 arg1) {
    func_020b3d30(&data_021ebff0, arg1, 1);
    func_020af13c(arg0 + 0x1C, arg1);
    func_020a8808(&data_021ec7a8, func_020a845c(&data_021ec7a8, 0x2FC, arg0 + 0x50, &data_ov000_02213f04, 0, 0, 0));
    M2C_FIELD(arg0, s32 *, 0x50) += 1;
    func_020a33bc(&data_ov000_02217fe0, func_020a845c(&data_021ec7a8, 0x2FC, arg0 + 0x50, &data_ov000_02213f04, 0, 0, 0), 0xF0,
                  1);
    func_ov000_0220803c(arg0);
}
