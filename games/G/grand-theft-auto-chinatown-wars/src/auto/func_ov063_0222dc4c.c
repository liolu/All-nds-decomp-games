/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov063_0222fa10;
extern M2C_UNK func_ov063_0222cb54;
extern M2C_UNK func_ov063_0222dcbc;

void *func_ov063_0222dc4c(void *arg0) {
    M2C_UNK sp4;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222fa10;
    func_02148adc(arg0 + 0x1C, 4, 0xF0, &func_ov063_0222dcbc, &func_ov063_0222cb54);
    func_020a1984(arg0 + 0x3E0);
    func_02001c44(arg0 + 0x3E4);
    M2C_FIELD(arg0, s8 *, 0x3DD) = 0;
    func_02001970(&sp4, 0x50000);
    func_02001960(arg0 + 0x3E0, &sp4);
    M2C_FIELD(arg0, s8 *, 0x3DC) = 0;
    return arg0;
}
