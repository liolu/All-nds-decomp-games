/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad858();                   /* extern */
M2C_UNK func_ov008_02220c18();                   /* extern */
M2C_UNK func_ov008_022220ac();                      /* extern */
extern M2C_UNK data_021ec67c;

void func_ov008_02220bfc(s32 arg0) {
    func_ov008_022220ac();
    func_ov008_02220c18(arg0);
    func_020ad858(&data_021ec67c);
}
