/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092278();                            /* extern */
M2C_UNK func_02092298();               /* extern */
M2C_UNK func_020922dc();                            /* extern */
extern void *data_020a852c;
extern s32 data_020c0fd4;

void func_02045428(void *arg0) {
    func_02092278();
    func_02092298(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 4),
                  M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 6) * 2);
    func_020922dc();
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
            M2C_FIELD(data_020a852c, u8 *, 0x62ED) = (u8) (M2C_FIELD(data_020a852c, u8 *, 0x62ED) - 1);
            M2C_FIELD(arg0, u8 *, 0xE)             = 1U;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0xF) = 0;
        data_020c0fd4 -= M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 6);
    }
}
