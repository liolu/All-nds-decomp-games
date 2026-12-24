/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213e660();       /* extern */
extern M2C_UNK data_02171520;
extern M2C_UNK data_02171780;
extern M2C_UNK data_021724a0;
extern M2C_UNK func_02018de8;

s32 func_02018da4(void) {
    func_020187cc(3);
    if (func_0213e660(&func_02018de8,
                      M2C_FIELD(&data_02171520, s32(**)(M2C_UNK *, M2C_UNK *), 0x6C)(&data_02171780, &data_021724a0),
                      &data_02171780) != 2) {
        func_020187d8();
        func_020187cc(9);
        return 0;
    }
    return 1;
}
