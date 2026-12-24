/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov017_02224f20();                   /* extern */
s32 func_ov017_02224f90();                       /* extern */
M2C_UNK func_ov017_02224f94(); /* extern */
extern M2C_UNK data_ov017_022269c4;
extern M2C_UNK data_ov017_022269d0;

void func_ov017_02224edc(s32 arg0) {
    func_ov017_02224f20(arg0 + 0x570);
    if (func_ov017_02224f90(arg0 + 0x370) == 2) {
        func_ov017_02224f94(arg0 + 0x570, 0x52, &data_ov017_022269c4, &data_ov017_022269d0, 1, 6);
    }
}
