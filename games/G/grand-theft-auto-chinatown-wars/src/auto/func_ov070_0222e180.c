/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov070_0222fe7c;
extern M2C_UNK func_ov070_0222cf8c;
extern M2C_UNK func_ov070_0222e1f0;

void *func_ov070_0222e180(void *arg0) {
    M2C_UNK sp4;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov070_0222fe7c;
    func_02148adc(arg0 + 0x1C, 4, 0xF4, &func_ov070_0222e1f0, &func_ov070_0222cf8c);
    func_020a1984(arg0 + 0x3F0);
    func_02001c44(arg0 + 0x3F4);
    M2C_FIELD(arg0, s8 *, 0x3ED) = 0;
    func_02001970(&sp4, 0x50000);
    func_02001960(arg0 + 0x3F0, &sp4);
    M2C_FIELD(arg0, s8 *, 0x3EC) = 0;
    return arg0;
}
