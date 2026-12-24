/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012134();                   /* extern */
s32 func_02012164();                       /* extern */
M2C_UNK func_02015290();                      /* extern */
M2C_UNK func_02015298();                      /* extern */
M2C_UNK func_020152c4();                      /* extern */
M2C_UNK func_02015854();                      /* extern */
M2C_UNK func_02015ccc();                      /* extern */
M2C_UNK func_02015e4c();                      /* extern */
M2C_UNK func_02015e84();                      /* extern */
M2C_UNK func_020160c8();                      /* extern */
M2C_UNK func_02016650();                            /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021818e4;

void func_020151c8(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(&data_021714a0, u8 *, 9) != 0) {
        func_02016650();
        func_02016650();
    }
    if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
        M2C_FIELD(arg0, s8 *, 0x7E) = 0;
        if (func_02012164(&data_021818e4) != 0) {
            func_02012134(&data_021818e4);
        }
        temp_r0 = M2C_FIELD(arg0, u32 *, 0);
        switch (temp_r0) {
            case 1:
                func_02015290(arg0);
                break;
            case 2:
                if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                    func_02015854(arg0);
                } else {
                    func_020152c4(arg0);
                    func_02015ccc(arg0);
                }
                break;
            case 0:
                if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                    func_02015854(arg0);
                } else {
                    func_02015e4c(arg0);
                    func_02015e84(arg0);
                    func_02015298(arg0);
                    func_02015ccc(arg0);
                }
                break;
            case 3:
                func_02015ccc(arg0);
                break;
            case 4:
                M2C_FIELD(arg0, s8 *, 0x1D) = 1;
                if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
                    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
                    M2C_FIELD(arg0, u32 *, 0)   = 1U;
                }
                break;
        }
        func_020160c8(arg0);
    }
}
