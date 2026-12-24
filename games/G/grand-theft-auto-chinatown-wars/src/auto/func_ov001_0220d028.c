/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213312c();                        /* extern */
M2C_UNK _s32_div_f();                    /* extern */
M2C_UNK func_ov001_02204670();                      /* extern */
M2C_UNK func_ov001_0220c7f8();                      /* extern */
M2C_UNK func_ov001_0220cc94();                      /* extern */
M2C_UNK func_ov001_0220d164();                      /* extern */
M2C_UNK func_ov001_022102b4();                      /* extern */
M2C_UNK func_ov001_022102bc();                      /* extern */
M2C_UNK func_ov001_022102cc();                      /* extern */
M2C_UNK func_ov001_02216540();              /* extern */
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220d028(s32 arg0) {
    s32 temp_r0;

    func_ov001_022102cc();
    func_ov001_02204670();
    M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4) = (u16) (M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4) + 6);
    temp_r0                                   = func_0213312c(M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4), 0x1D);
    if (temp_r0 >= 6) {
        func_ov001_0220cc94();
        return;
    }
    M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4) = (u16) (M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4) - temp_r0);
    func_ov001_0220c7f8();
    _s32_div_f(0x37 * M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4), 0x91);
    func_ov001_022102b4();
    func_ov001_022102bc();
    func_ov001_0220d164();
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s32 *, 0x38) = 0;
    func_ov001_02216540(0, arg0);
}
