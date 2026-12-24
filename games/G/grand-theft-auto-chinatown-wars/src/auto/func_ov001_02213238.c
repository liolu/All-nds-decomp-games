/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212e7c();                      /* extern */
s32 func_ov001_02213270();                          /* extern */
M2C_UNK func_ov001_022138b0();                      /* extern */
extern M2C_UNK data_ov001_0221b14c;
extern M2C_UNK (*data_ov001_0221d940)(s32, M2C_UNK *);

void func_ov001_02213238(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02212e7c();
        func_ov001_022138b0();
        return;
    }
    if (func_ov001_02213270() == 0) {
        if (data_ov001_0221d940 != NULL) {
            data_ov001_0221d940(0x08000000, &data_ov001_0221b14c);
        }
        func_ov001_022138b0();
    }
}
