/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213dbb0(); /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK data_ov001_0221d940;
extern M2C_UNK func_ov001_02213100;

s32 func_ov001_02213098(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    func_ov001_02212e2c(4);
    if (func_0213dbb0(&func_ov001_02213100, M2C_FIELD(&data_ov001_0221d940, void **, 4) + 0x1060,
                      (u16) M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x12A4),
                      M2C_FIELD(&data_ov001_0221d940, void **, 4) + 0xF80,
                      (s32) (u16) M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x12A0), 1) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    return 1;
}
