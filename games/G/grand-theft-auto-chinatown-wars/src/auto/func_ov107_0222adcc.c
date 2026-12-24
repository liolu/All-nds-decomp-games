/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov107_0222d0c4;
extern M2C_UNK func_ov107_0222a500;
extern M2C_UNK func_ov107_0222ae3c;

void *func_ov107_0222adcc(void *arg0) {
    M2C_UNK sp4;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov107_0222d0c4;
    func_02148adc(arg0 + 0x1C, 4, 0xF0, &func_ov107_0222ae3c, &func_ov107_0222a500);
    func_020a1984(arg0 + 0x3E0);
    func_02001c44(arg0 + 0x3E4);
    M2C_FIELD(arg0, s8 *, 0x3DD) = 0;
    func_02001970(&sp4, 0x50000);
    func_02001960(arg0 + 0x3E0, &sp4);
    M2C_FIELD(arg0, s8 *, 0x3DC) = 0;
    return arg0;
}
